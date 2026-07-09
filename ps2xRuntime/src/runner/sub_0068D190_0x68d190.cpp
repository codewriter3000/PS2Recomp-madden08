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

// Function: sub_0068D190
// Address: 0x68d190 - 0x68d258
void sub_0068D190_0x68d190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068D190_0x68d190");
#endif

    switch (ctx->pc) {
        case 0x68d1c0u: goto label_68d1c0;
        case 0x68d1c8u: goto label_68d1c8;
        case 0x68d1ecu: goto label_68d1ec;
        case 0x68d200u: goto label_68d200;
        case 0x68d218u: goto label_68d218;
        case 0x68d230u: goto label_68d230;
        case 0x68d238u: goto label_68d238;
        default: break;
    }

    ctx->pc = 0x68d190u;

    // 0x68d190: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x68d190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x68d194: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x68d194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x68d198: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x68d198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x68d19c: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x68d19cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    // 0x68d1a0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x68d1a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x68d1a4: 0x2610b644  addiu       $s0, $s0, -0x49BC
    ctx->pc = 0x68d1a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294948420));
    // 0x68d1a8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x68d1a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x68d1ac: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x68d1acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x68d1b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x68d1b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68d1b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x68d1b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x68d1b8: 0xc1a305c  jal         func_68C170
    ctx->pc = 0x68D1B8u;
    SET_GPR_U32(ctx, 31, 0x68D1C0u);
    ctx->pc = 0x68D1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68D1B8u;
    // 0x68d1bc: 0xa382aec1  sb          $v0, -0x513F($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294946497), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68C170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68C170u, 0x68D1B8u, 0x68D1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D1C0u;
label_68d1c0:
    // 0x68d1c0: 0xc1a3078  jal         func_68C1E0
    ctx->pc = 0x68D1C0u;
    SET_GPR_U32(ctx, 31, 0x68D1C8u);
    ctx->pc = 0x68D1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68D1C0u;
    // 0x68d1c4: 0x2610ffdc  addiu       $s0, $s0, -0x24 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967260));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68C1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68C1E0u, 0x68D1C0u, 0x68D1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D1C8u;
label_68d1c8:
    // 0x68d1c8: 0x3c11008e  lui         $s1, 0x8E
    ctx->pc = 0x68d1c8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)142 << 16));
    // 0x68d1cc: 0x8e12001c  lw          $s2, 0x1C($s0)
    ctx->pc = 0x68d1ccu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x68d1d0: 0x2631c4b0  addiu       $s1, $s1, -0x3B50
    ctx->pc = 0x68d1d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294952112));
    // 0x68d1d4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x68d1d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68d1d8: 0x8e130020  lw          $s3, 0x20($s0)
    ctx->pc = 0x68d1d8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x68d1dc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x68d1dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68d1e0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x68d1e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68d1e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68D1E4u;
    SET_GPR_U32(ctx, 31, 0x68D1ECu);
    ctx->pc = 0x68D1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68D1E4u;
    // 0x68d1e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68D1E4u, 0x68D1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D1ECu;
label_68d1ec:
    // 0x68d1ec: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x68d1ecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x68d1f0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x68d1f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68d1f4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x68d1f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68d1f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68D1F8u;
    SET_GPR_U32(ctx, 31, 0x68D200u);
    ctx->pc = 0x68D1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68D1F8u;
    // 0x68d1fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68D1F8u, 0x68D200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D200u;
label_68d200:
    // 0x68d200: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x68d200u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68d204: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x68d204u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68d208: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x68d208u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68d20c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x68d20cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68d210: 0xc18eabe  jal         func_63AAF8
    ctx->pc = 0x68D210u;
    SET_GPR_U32(ctx, 31, 0x68D218u);
    ctx->pc = 0x68D214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68D210u;
    // 0x68d214: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63AAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63AAF8u, 0x68D210u, 0x68D218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D218u;
label_68d218:
    // 0x68d218: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x68d218u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68d21c: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x68d21cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x68d220: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x68d220u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x68d224: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x68d224u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68d228: 0xc18eabe  jal         func_63AAF8
    ctx->pc = 0x68D228u;
    SET_GPR_U32(ctx, 31, 0x68D230u);
    ctx->pc = 0x68D22Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68D228u;
    // 0x68d22c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63AAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63AAF8u, 0x68D228u, 0x68D230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D230u;
label_68d230:
    // 0x68d230: 0xc1a34fa  jal         func_68D3E8
    ctx->pc = 0x68D230u;
    SET_GPR_U32(ctx, 31, 0x68D238u);
    ctx->pc = 0x68D3E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68D3E8u, 0x68D230u, 0x68D238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D238u;
label_68d238:
    // 0x68d238: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x68d238u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x68d23c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x68d23cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x68d240: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x68d240u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x68d244: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x68d244u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x68d248: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x68d248u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68d24c: 0x3e00008  jr          $ra
    ctx->pc = 0x68D24Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68D250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D24Cu;
        // 0x68d250: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68D24Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68D254u;
    // 0x68d254: 0x0  nop
    ctx->pc = 0x68d254u;
    // NOP
}
