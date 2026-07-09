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

// Function: sub_0083B120
// Address: 0x83b120 - 0x83b1c8
void sub_0083B120_0x83b120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0083B120_0x83b120");
#endif

    switch (ctx->pc) {
        case 0x83b158u: goto label_83b158;
        case 0x83b170u: goto label_83b170;
        case 0x83b198u: goto label_83b198;
        case 0x83b1b8u: goto label_83b1b8;
        default: break;
    }

    ctx->pc = 0x83b120u;

    // 0x83b120: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x83b120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x83b124: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x83b124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x83b128: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x83b128u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83b12c: 0x2a022001  slti        $v0, $s0, 0x2001
    ctx->pc = 0x83b12cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8193) ? 1 : 0);
    // 0x83b130: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x83B130u;
    {
        const bool branch_taken_0x83b130 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83B134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B130u;
        // 0x83b134: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83b130) {
            ctx->pc = 0x83B140u;
            goto label_83b140;
        }
    }
    ctx->pc = 0x83B138u;
    // 0x83b138: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x83B138u;
    {
        const bool branch_taken_0x83b138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83B13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B138u;
        // 0x83b13c: 0x24102000  addiu       $s0, $zero, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83b138) {
            ctx->pc = 0x83B150u;
            goto label_83b150;
        }
    }
    ctx->pc = 0x83B140u;
label_83b140:
    // 0x83b140: 0x240207ff  addiu       $v0, $zero, 0x7FF
    ctx->pc = 0x83b140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
    // 0x83b144: 0x24030800  addiu       $v1, $zero, 0x800
    ctx->pc = 0x83b144u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x83b148: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x83b148u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x83b14c: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x83b14cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_83b150:
    // 0x83b150: 0xc1e2ebe  jal         func_78BAF8
    ctx->pc = 0x83B150u;
    SET_GPR_U32(ctx, 31, 0x83B158u);
    ctx->pc = 0x78BAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78BAF8u, 0x83B150u, 0x83B158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83B158u;
label_83b158:
    // 0x83b158: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x83B158u;
    {
        const bool branch_taken_0x83b158 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x83b158) {
            ctx->pc = 0x83B15Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83B158u;
            // 0x83b15c: 0x2402fff8  addiu       $v0, $zero, -0x8 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83B174u;
            goto label_83b174;
        }
    }
    ctx->pc = 0x83B160u;
    // 0x83b160: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x83b160u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x83b164: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x83b164u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83b168: 0xc20ec80  jal         func_83B200
    ctx->pc = 0x83B168u;
    SET_GPR_U32(ctx, 31, 0x83B170u);
    ctx->pc = 0x83B16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83B168u;
    // 0x83b16c: 0xa45000fa  sh          $s0, 0xFA($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 250), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83B200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83B200u, 0x83B168u, 0x83B170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83B170u;
label_83b170:
    // 0x83b170: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x83b170u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_83b174:
    // 0x83b174: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x83b174u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83b178: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83b178u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83b17c: 0x3e00008  jr          $ra
    ctx->pc = 0x83B17Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83B180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B17Cu;
        // 0x83b180: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83B17Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83B184u;
    // 0x83b184: 0x0  nop
    ctx->pc = 0x83b184u;
    // NOP
    // 0x83b188: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x83b188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x83b18c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83b18cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x83b190: 0xc1e25f8  jal         func_7897E0
    ctx->pc = 0x83B190u;
    SET_GPR_U32(ctx, 31, 0x83B198u);
    ctx->pc = 0x7897E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7897E0u, 0x83B190u, 0x83B198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83B198u;
label_83b198:
    // 0x83b198: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83b198u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83b19c: 0x3e00008  jr          $ra
    ctx->pc = 0x83B19Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83B1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B19Cu;
        // 0x83b1a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83B19Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83B1A4u;
    // 0x83b1a4: 0x0  nop
    ctx->pc = 0x83b1a4u;
    // NOP
    // 0x83b1a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x83b1a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x83b1ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83b1acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x83b1b0: 0xc1e2610  jal         func_789840
    ctx->pc = 0x83B1B0u;
    SET_GPR_U32(ctx, 31, 0x83B1B8u);
    ctx->pc = 0x789840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789840u, 0x83B1B0u, 0x83B1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83B1B8u;
label_83b1b8:
    // 0x83b1b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83b1b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83b1bc: 0x3e00008  jr          $ra
    ctx->pc = 0x83B1BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83B1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B1BCu;
        // 0x83b1c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83B1BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83B1C4u;
    // 0x83b1c4: 0x0  nop
    ctx->pc = 0x83b1c4u;
    // NOP
}
