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

// Function: sub_003FBF08
// Address: 0x3fbf08 - 0x3fbfc0
void sub_003FBF08_0x3fbf08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003FBF08_0x3fbf08");
#endif

    switch (ctx->pc) {
        case 0x3fbf40u: goto label_3fbf40;
        case 0x3fbf5cu: goto label_3fbf5c;
        case 0x3fbf90u: goto label_3fbf90;
        default: break;
    }

    ctx->pc = 0x3fbf08u;

    // 0x3fbf08: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x3fbf08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x3fbf0c: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x3fbf0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x3fbf10: 0xa7a50014  sh          $a1, 0x14($sp)
    ctx->pc = 0x3fbf10u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 5));
    // 0x3fbf14: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3fbf14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fbf18: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x3fbf18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x3fbf1c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3fbf1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fbf20: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x3fbf20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x3fbf24: 0x27a40016  addiu       $a0, $sp, 0x16
    ctx->pc = 0x3fbf24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 22));
    // 0x3fbf28: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x3fbf28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x3fbf2c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x3fbf2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fbf30: 0xa7a80010  sh          $t0, 0x10($sp)
    ctx->pc = 0x3fbf30u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 8));
    // 0x3fbf34: 0x24060074  addiu       $a2, $zero, 0x74
    ctx->pc = 0x3fbf34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x3fbf38: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x3FBF38u;
    SET_GPR_U32(ctx, 31, 0x3FBF40u);
    ctx->pc = 0x3FBF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FBF38u;
    // 0x3fbf3c: 0xa7a90012  sh          $t1, 0x12($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 18), (uint16_t)GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x3FBF38u, 0x3FBF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FBF40u;
label_3fbf40:
    // 0x3fbf40: 0x27b00090  addiu       $s0, $sp, 0x90
    ctx->pc = 0x3fbf40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x3fbf44: 0x3c05766f  lui         $a1, 0x766F
    ctx->pc = 0x3fbf44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30319 << 16));
    // 0x3fbf48: 0x3c06636f  lui         $a2, 0x636F
    ctx->pc = 0x3fbf48u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25455 << 16));
    // 0x3fbf4c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3fbf4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fbf50: 0x34a56970  ori         $a1, $a1, 0x6970
    ctx->pc = 0x3fbf50u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26992);
    // 0x3fbf54: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3FBF54u;
    SET_GPR_U32(ctx, 31, 0x3FBF5Cu);
    ctx->pc = 0x3FBF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FBF54u;
    // 0x3fbf58: 0x34c66e6e  ori         $a2, $a2, 0x6E6E (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)28270);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3FBF54u, 0x3FBF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FBF5Cu;
label_3fbf5c:
    // 0x3fbf5c: 0x8e460028  lw          $a2, 0x28($s2)
    ctx->pc = 0x3fbf5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x3fbf60: 0x27a300a0  addiu       $v1, $sp, 0xA0
    ctx->pc = 0x3fbf60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x3fbf64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3fbf64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3fbf68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3fbf68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fbf6c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3fbf6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fbf70: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x3fbf70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x3fbf74: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3fbf74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x3fbf78: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3fbf78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3fbf7c: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x3fbf7cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3fbf80: 0x24090080  addiu       $t1, $zero, 0x80
    ctx->pc = 0x3fbf80u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x3fbf84: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3fbf84u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fbf88: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3FBF88u;
    SET_GPR_U32(ctx, 31, 0x3FBF90u);
    ctx->pc = 0x3FBF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FBF88u;
    // 0x3fbf8c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3FBF88u, 0x3FBF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FBF90u;
label_3fbf90:
    // 0x3fbf90: 0x8e43002c  lw          $v1, 0x2C($s2)
    ctx->pc = 0x3fbf90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
    // 0x3fbf94: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x3fbf94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x3fbf98: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x3fbf98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x3fbf9c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3fbf9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3fbfa0: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x3fbfa0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x3fbfa4: 0xa0600001  sb          $zero, 0x1($v1)
    ctx->pc = 0x3fbfa4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x3fbfa8: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x3fbfa8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x3fbfac: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x3fbfacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x3fbfb0: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x3fbfb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x3fbfb4: 0x3e00008  jr          $ra
    ctx->pc = 0x3FBFB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FBFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FBFB4u;
        // 0x3fbfb8: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FBFB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FBFBCu;
    // 0x3fbfbc: 0x0  nop
    ctx->pc = 0x3fbfbcu;
    // NOP
}
