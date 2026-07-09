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

// Function: sub_0046A118
// Address: 0x46a118 - 0x46a230
void sub_0046A118_0x46a118(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046A118_0x46a118");
#endif

    switch (ctx->pc) {
        case 0x46a1d8u: goto label_46a1d8;
        case 0x46a1e4u: goto label_46a1e4;
        case 0x46a1fcu: goto label_46a1fc;
        case 0x46a210u: goto label_46a210;
        default: break;
    }

    ctx->pc = 0x46a118u;

    // 0x46a118: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x46a118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x46a11c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x46a11cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x46a120: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x46a120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x46a124: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x46a124u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x46a128: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x46a128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x46a12c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x46a12cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46a130: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x46a130u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x46a134: 0x24426708  addiu       $v0, $v0, 0x6708
    ctx->pc = 0x46a134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26376));
    // 0x46a138: 0x24636680  addiu       $v1, $v1, 0x6680
    ctx->pc = 0x46a138u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 26240));
    // 0x46a13c: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x46a13cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
    // 0x46a140: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x46a140u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x46a144: 0x24ca6760  addiu       $t2, $a2, 0x6760
    ctx->pc = 0x46a144u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 6), 26464));
    // 0x46a148: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x46a148u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    // 0x46a14c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x46a14cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46a150: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x46a150u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x46a154: 0x1620001d  bnez        $s1, . + 4 + (0x1D << 2)
    ctx->pc = 0x46A154u;
    {
        const bool branch_taken_0x46a154 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x46A158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A154u;
        // 0x46a158: 0xac8a0000  sw          $t2, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46a154) {
            ctx->pc = 0x46A1CCu;
            goto label_46a1cc;
        }
    }
    ctx->pc = 0x46A15Cu;
    // 0x46a15c: 0xdcc86760  ld          $t0, 0x6760($a2)
    ctx->pc = 0x46a15cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 6), 26464)));
    // 0x46a160: 0xdd430010  ld          $v1, 0x10($t2)
    ctx->pc = 0x46a160u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 10), 16)));
    // 0x46a164: 0xdd440018  ld          $a0, 0x18($t2)
    ctx->pc = 0x46a164u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 10), 24)));
    // 0x46a168: 0xdd420028  ld          $v0, 0x28($t2)
    ctx->pc = 0x46a168u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 10), 40)));
    // 0x46a16c: 0xdd450030  ld          $a1, 0x30($t2)
    ctx->pc = 0x46a16cu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 10), 48)));
    // 0x46a170: 0xdd490008  ld          $t1, 0x8($t2)
    ctx->pc = 0x46a170u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x46a174: 0xdd470020  ld          $a3, 0x20($t2)
    ctx->pc = 0x46a174u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 10), 32)));
    // 0x46a178: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x46a178u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x46a17c: 0xffa30010  sd          $v1, 0x10($sp)
    ctx->pc = 0x46a17cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 3));
    // 0x46a180: 0xffa40018  sd          $a0, 0x18($sp)
    ctx->pc = 0x46a180u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 4));
    // 0x46a184: 0xffa20028  sd          $v0, 0x28($sp)
    ctx->pc = 0x46a184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 2));
    // 0x46a188: 0xffa50030  sd          $a1, 0x30($sp)
    ctx->pc = 0x46a188u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 5));
    // 0x46a18c: 0xffa80000  sd          $t0, 0x0($sp)
    ctx->pc = 0x46a18cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 8));
    // 0x46a190: 0xffa90008  sd          $t1, 0x8($sp)
    ctx->pc = 0x46a190u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 9));
    // 0x46a194: 0xffa70020  sd          $a3, 0x20($sp)
    ctx->pc = 0x46a194u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 7));
    // 0x46a198: 0xacdd0000  sw          $sp, 0x0($a2)
    ctx->pc = 0x46a198u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 29));
    // 0x46a19c: 0x95450028  lhu         $a1, 0x28($t2)
    ctx->pc = 0x46a19cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 40)));
    // 0x46a1a0: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x46a1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x46a1a4: 0x95440010  lhu         $a0, 0x10($t2)
    ctx->pc = 0x46a1a4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 16)));
    // 0x46a1a8: 0x2442ffc8  addiu       $v0, $v0, -0x38
    ctx->pc = 0x46a1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967240));
    // 0x46a1ac: 0x95430018  lhu         $v1, 0x18($t2)
    ctx->pc = 0x46a1acu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 24)));
    // 0x46a1b0: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x46a1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x46a1b4: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x46a1b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x46a1b8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x46a1b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x46a1bc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x46a1bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x46a1c0: 0xa7a40010  sh          $a0, 0x10($sp)
    ctx->pc = 0x46a1c0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 4));
    // 0x46a1c4: 0xa7a30018  sh          $v1, 0x18($sp)
    ctx->pc = 0x46a1c4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 3));
    // 0x46a1c8: 0xa7a50028  sh          $a1, 0x28($sp)
    ctx->pc = 0x46a1c8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 5));
label_46a1cc:
    // 0x46a1cc: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x46a1ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x46a1d0: 0xc1190c4  jal         func_464310
    ctx->pc = 0x46A1D0u;
    SET_GPR_U32(ctx, 31, 0x46A1D8u);
    ctx->pc = 0x46A1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46A1D0u;
    // 0x46a1d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x464310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x464310u, 0x46A1D0u, 0x46A1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46A1D8u;
label_46a1d8:
    // 0x46a1d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x46a1d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46a1dc: 0xc119208  jal         func_464820
    ctx->pc = 0x46A1DCu;
    SET_GPR_U32(ctx, 31, 0x46A1E4u);
    ctx->pc = 0x46A1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46A1DCu;
    // 0x46a1e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x464820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x464820u, 0x46A1DCu, 0x46A1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46A1E4u;
label_46a1e4:
    // 0x46a1e4: 0x32220002  andi        $v0, $s1, 0x2
    ctx->pc = 0x46a1e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)2);
    // 0x46a1e8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x46A1E8u;
    {
        const bool branch_taken_0x46a1e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x46A1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A1E8u;
        // 0x46a1ec: 0x32220001  andi        $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x46a1e8) {
            ctx->pc = 0x46A200u;
            goto label_46a200;
        }
    }
    ctx->pc = 0x46A1F0u;
    // 0x46a1f0: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x46a1f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x46a1f4: 0xc119158  jal         func_464560
    ctx->pc = 0x46A1F4u;
    SET_GPR_U32(ctx, 31, 0x46A1FCu);
    ctx->pc = 0x46A1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46A1F4u;
    // 0x46a1f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x464560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x464560u, 0x46A1F4u, 0x46A1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46A1FCu;
label_46a1fc:
    // 0x46a1fc: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x46a1fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_46a200:
    // 0x46a200: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x46A200u;
    {
        const bool branch_taken_0x46a200 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x46a200) {
            ctx->pc = 0x46A204u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x46A200u;
            // 0x46a204: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x46A214u;
            goto label_46a214;
        }
    }
    ctx->pc = 0x46A208u;
    // 0x46a208: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x46A208u;
    SET_GPR_U32(ctx, 31, 0x46A210u);
    ctx->pc = 0x46A20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46A208u;
    // 0x46a20c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x46A208u, 0x46A210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46A210u;
label_46a210:
    // 0x46a210: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x46a210u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_46a214:
    // 0x46a214: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x46a214u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x46a218: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x46a218u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x46a21c: 0x3e00008  jr          $ra
    ctx->pc = 0x46A21Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46A220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A21Cu;
        // 0x46a220: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46A21Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46A224u;
    // 0x46a224: 0x0  nop
    ctx->pc = 0x46a224u;
    // NOP
    // 0x46a228: 0x3e00008  jr          $ra
    ctx->pc = 0x46A228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46A228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46A230u;
}
