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

// Function: FUN_0041fb60
// Address: 0x41fb60 - 0x41fbe8
void FUN_0041fb60_0x41fb60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0041fb60_0x41fb60");
#endif

    switch (ctx->pc) {
        case 0x41fba8u: goto label_41fba8;
        case 0x41fbb8u: goto label_41fbb8;
        case 0x41fbc0u: goto label_41fbc0;
        case 0x41fbccu: goto label_41fbcc;
        case 0x41fbd4u: goto label_41fbd4;
        case 0x41fbdcu: goto label_41fbdc;
        default: break;
    }

    ctx->pc = 0x41fb60u;

    // 0x41fb60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x41fb60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x41fb64: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x41fb64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x41fb68: 0x1480001c  bnez        $a0, . + 4 + (0x1C << 2)
    ctx->pc = 0x41FB68u;
    {
        const bool branch_taken_0x41fb68 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x41FB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41FB68u;
        // 0x41fb6c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41fb68) {
            ctx->pc = 0x41FBDCu;
            goto label_41fbdc;
        }
    }
    ctx->pc = 0x41FB70u;
    // 0x41fb70: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x41fb70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x41fb74: 0x3c0142f0  lui         $at, 0x42F0
    ctx->pc = 0x41fb74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17136 << 16));
    // 0x41fb78: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x41fb78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x41fb7c: 0x24423938  addiu       $v0, $v0, 0x3938
    ctx->pc = 0x41fb7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14648));
    // 0x41fb80: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x41fb80u;
    { uint32_t bits = FAST_READ32(0x94393Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x41fb84: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x41fb84u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41fb88: 0x0  nop
    ctx->pc = 0x41fb88u;
    // NOP
    // 0x41fb8c: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x41FB8Cu;
    {
        const bool branch_taken_0x41fb8c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x41FB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41FB8Cu;
        // 0x41fb90: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41fb8c) {
            ctx->pc = 0x41FBE0u;
            goto label_41fbe0;
        }
    }
    ctx->pc = 0x41FB94u;
    // 0x41fb94: 0x9042001f  lbu         $v0, 0x1F($v0)
    ctx->pc = 0x41fb94u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 31)));
    // 0x41fb98: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x41FB98u;
    {
        const bool branch_taken_0x41fb98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x41fb98) {
            ctx->pc = 0x41FBE0u;
            goto label_41fbe0;
        }
    }
    ctx->pc = 0x41FBA0u;
    // 0x41fba0: 0xc1548a6  jal         func_552298
    ctx->pc = 0x41FBA0u;
    SET_GPR_U32(ctx, 31, 0x41FBA8u);
    ctx->pc = 0x552298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552298u, 0x41FBA0u, 0x41FBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41FBA8u;
label_41fba8:
    // 0x41fba8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x41FBA8u;
    {
        const bool branch_taken_0x41fba8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x41FBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41FBA8u;
        // 0x41fbac: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41fba8) {
            ctx->pc = 0x41FBE0u;
            goto label_41fbe0;
        }
    }
    ctx->pc = 0x41FBB0u;
    // 0x41fbb0: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x41FBB0u;
    SET_GPR_U32(ctx, 31, 0x41FBB8u);
    ctx->pc = 0x41FBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41FBB0u;
    // 0x41fbb4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x41FBB0u, 0x41FBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41FBB8u;
label_41fbb8:
    // 0x41fbb8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x41FBB8u;
    SET_GPR_U32(ctx, 31, 0x41FBC0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x41FBB8u, 0x41FBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41FBC0u;
label_41fbc0:
    // 0x41fbc0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x41fbc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41fbc4: 0xc14fdb6  jal         func_53F6D8
    ctx->pc = 0x41FBC4u;
    SET_GPR_U32(ctx, 31, 0x41FBCCu);
    ctx->pc = 0x41FBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41FBC4u;
    // 0x41fbc8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F6D8u, 0x41FBC4u, 0x41FBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41FBCCu;
label_41fbcc:
    // 0x41fbcc: 0xc154890  jal         func_552240
    ctx->pc = 0x41FBCCu;
    SET_GPR_U32(ctx, 31, 0x41FBD4u);
    ctx->pc = 0x552240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552240u, 0x41FBCCu, 0x41FBD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41FBD4u;
label_41fbd4:
    // 0x41fbd4: 0xc154994  jal         func_552650
    ctx->pc = 0x41FBD4u;
    SET_GPR_U32(ctx, 31, 0x41FBDCu);
    ctx->pc = 0x552650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552650u, 0x41FBD4u, 0x41FBDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41FBDCu;
label_41fbdc:
    // 0x41fbdc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41fbdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_41fbe0:
    // 0x41fbe0: 0x3e00008  jr          $ra
    ctx->pc = 0x41FBE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41FBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41FBE0u;
        // 0x41fbe4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41FBE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41FBE8u;
}
