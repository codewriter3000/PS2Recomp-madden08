#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_002370F8
// Address: 0x2370f8 - 0x2371f0
void sub_002370F8_0x2370f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002370F8_0x2370f8");
#endif

    switch (ctx->pc) {
        case 0x237170u: goto label_237170;
        case 0x237188u: goto label_237188;
        case 0x23719cu: goto label_23719c;
        case 0x2371b8u: goto label_2371b8;
        default: break;
    }

    ctx->pc = 0x2370f8u;

    // 0x2370f8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2370f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2370fc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2370fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x237100: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x237100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x237104: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x237104u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x237108: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x237108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x23710c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x23710cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237110: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x237110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x237114: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x237114u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x237118: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x237118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x23711c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x23711cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237120: 0x2a420006  slti        $v0, $s2, 0x6
    ctx->pc = 0x237120u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x237124: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x237124u;
    {
        const bool branch_taken_0x237124 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x237128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237124u;
        // 0x237128: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237124) {
            ctx->pc = 0x2371C8u;
            goto label_2371c8;
        }
    }
    ctx->pc = 0x23712Cu;
    // 0x23712c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x23712cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x237130: 0x9784dde8  lhu         $a0, -0x2218($gp)
    ctx->pc = 0x237130u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294958568)));
    // 0x237134: 0x8c4305e8  lw          $v1, 0x5E8($v0)
    ctx->pc = 0x237134u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9405E8u));
    // 0x237138: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x237138u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23713c: 0x31827  nor         $v1, $zero, $v1
    ctx->pc = 0x23713cu;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
    // 0x237140: 0x12440021  beq         $s2, $a0, . + 4 + (0x21 << 2)
    ctx->pc = 0x237140u;
    {
        const bool branch_taken_0x237140 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 4));
        ctx->pc = 0x237144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237140u;
        // 0x237144: 0x3982b  sltu        $s3, $zero, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x237140) {
            ctx->pc = 0x2371C8u;
            goto label_2371c8;
        }
    }
    ctx->pc = 0x237148u;
    // 0x237148: 0x2a420003  slti        $v0, $s2, 0x3
    ctx->pc = 0x237148u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x23714c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x23714Cu;
    {
        const bool branch_taken_0x23714c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x237150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23714Cu;
        // 0x237150: 0xae9005e8  sw          $s0, 0x5E8($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 1512), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23714c) {
            ctx->pc = 0x237160u;
            goto label_237160;
        }
    }
    ctx->pc = 0x237154u;
    // 0x237154: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x237154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237158: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x237158u;
    {
        const bool branch_taken_0x237158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23715Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237158u;
        // 0x23715c: 0x240882d  daddu       $s1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237158) {
            ctx->pc = 0x237168u;
            goto label_237168;
        }
    }
    ctx->pc = 0x237160u;
label_237160:
    // 0x237160: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x237160u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x237164: 0x2651fffd  addiu       $s1, $s2, -0x3
    ctx->pc = 0x237164u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967293));
label_237168:
    // 0x237168: 0xc11c358  jal         func_470D60
    ctx->pc = 0x237168u;
    SET_GPR_U32(ctx, 31, 0x237170u);
    ctx->pc = 0x23716Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237168u;
    // 0x23716c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470D60u, 0x237168u, 0x237170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237170u;
label_237170:
    // 0x237170: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x237170u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237174: 0x101027  nor         $v0, $zero, $s0
    ctx->pc = 0x237174u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 16)));
    // 0x237178: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x237178u;
    {
        const bool branch_taken_0x237178 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23717Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237178u;
        // 0x23717c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237178) {
            ctx->pc = 0x2371BCu;
            goto label_2371bc;
        }
    }
    ctx->pc = 0x237180u;
    // 0x237180: 0xc11c402  jal         func_471008
    ctx->pc = 0x237180u;
    SET_GPR_U32(ctx, 31, 0x237188u);
    ctx->pc = 0x237184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237180u;
    // 0x237184: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471008u, 0x237180u, 0x237188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237188u;
label_237188:
    // 0x237188: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x237188u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x23718c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x23718Cu;
    {
        const bool branch_taken_0x23718c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x237190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23718Cu;
        // 0x237190: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23718c) {
            ctx->pc = 0x2371B8u;
            goto label_2371b8;
        }
    }
    ctx->pc = 0x237194u;
    // 0x237194: 0xc11c366  jal         func_470D98
    ctx->pc = 0x237194u;
    SET_GPR_U32(ctx, 31, 0x23719Cu);
    ctx->pc = 0x237198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237194u;
    // 0x237198: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470D98u, 0x237194u, 0x23719Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23719Cu;
label_23719c:
    // 0x23719c: 0x3c060094  lui         $a2, 0x94
    ctx->pc = 0x23719cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)148 << 16));
    // 0x2371a0: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x2371a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x2371a4: 0x24c605ec  addiu       $a2, $a2, 0x5EC
    ctx->pc = 0x2371a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1516));
    // 0x2371a8: 0x22603  sra         $a0, $v0, 24
    ctx->pc = 0x2371a8u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 24));
    // 0x2371ac: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x2371acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2371b0: 0xc11c448  jal         func_471120
    ctx->pc = 0x2371B0u;
    SET_GPR_U32(ctx, 31, 0x2371B8u);
    ctx->pc = 0x2371B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2371B0u;
    // 0x2371b4: 0x24c70004  addiu       $a3, $a2, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471120u, 0x2371B0u, 0x2371B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2371B8u;
label_2371b8:
    // 0x2371b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2371b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2371bc:
    // 0x2371bc: 0x52620001  beql        $s3, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x2371BCu;
    {
        const bool branch_taken_0x2371bc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2371bc) {
            ctx->pc = 0x2371C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2371BCu;
            // 0x2371c0: 0xae9005e8  sw          $s0, 0x5E8($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 1512), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2371C4u;
            goto label_2371c4;
        }
    }
    ctx->pc = 0x2371C4u;
label_2371c4:
    // 0x2371c4: 0xa792dde8  sh          $s2, -0x2218($gp)
    ctx->pc = 0x2371c4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294958568), (uint16_t)GPR_U32(ctx, 18));
label_2371c8:
    // 0x2371c8: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x2371c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2371cc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2371ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2371d0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2371d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2371d4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2371d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2371d8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2371d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2371dc: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x2371dcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2371e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2371e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2371e4: 0x3e00008  jr          $ra
    ctx->pc = 0x2371E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2371E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2371E4u;
        // 0x2371e8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2371E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2371ECu;
    // 0x2371ec: 0x0  nop
    ctx->pc = 0x2371ecu;
    // NOP
}
