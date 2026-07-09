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

// Function: FUN_00413708
// Address: 0x413708 - 0x413868
void FUN_00413708_0x413708(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00413708_0x413708");
#endif

    switch (ctx->pc) {
        case 0x41385cu: goto label_41385c;
        default: break;
    }

    ctx->pc = 0x413708u;

    // 0x413708: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x413708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x41370c: 0x8f8209a0  lw          $v0, 0x9A0($gp)
    ctx->pc = 0x41370cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2464)));
    // 0x413710: 0xffbf0130  sd          $ra, 0x130($sp)
    ctx->pc = 0x413710u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 31));
    // 0x413714: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x413714u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413718: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x413718u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x41371c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x41371cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x413720: 0x8c46000c  lw          $a2, 0xC($v0)
    ctx->pc = 0x413720u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x413724: 0x24a553e8  addiu       $a1, $a1, 0x53E8
    ctx->pc = 0x413724u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21480));
    // 0x413728: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x413728u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    // 0x41372c: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x41372cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x413730: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x413730u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x413734: 0x8c460010  lw          $a2, 0x10($v0)
    ctx->pc = 0x413734u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x413738: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x413738u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x41373c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x41373cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x413740: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x413740u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x413744: 0x8c460014  lw          $a2, 0x14($v0)
    ctx->pc = 0x413744u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x413748: 0xafa60020  sw          $a2, 0x20($sp)
    ctx->pc = 0x413748u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 6));
    // 0x41374c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x41374cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x413750: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x413750u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x413754: 0x8c460018  lw          $a2, 0x18($v0)
    ctx->pc = 0x413754u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x413758: 0xafa60030  sw          $a2, 0x30($sp)
    ctx->pc = 0x413758u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 6));
    // 0x41375c: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x41375cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x413760: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x413760u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
    // 0x413764: 0x8c46001c  lw          $a2, 0x1C($v0)
    ctx->pc = 0x413764u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x413768: 0xafa60040  sw          $a2, 0x40($sp)
    ctx->pc = 0x413768u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 6));
    // 0x41376c: 0x8c430020  lw          $v1, 0x20($v0)
    ctx->pc = 0x41376cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x413770: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x413770u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
    // 0x413774: 0x8c460020  lw          $a2, 0x20($v0)
    ctx->pc = 0x413774u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x413778: 0xafa60050  sw          $a2, 0x50($sp)
    ctx->pc = 0x413778u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 6));
    // 0x41377c: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x41377cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x413780: 0xafa30058  sw          $v1, 0x58($sp)
    ctx->pc = 0x413780u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 3));
    // 0x413784: 0x8c460024  lw          $a2, 0x24($v0)
    ctx->pc = 0x413784u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x413788: 0xafa60060  sw          $a2, 0x60($sp)
    ctx->pc = 0x413788u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 6));
    // 0x41378c: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x41378cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x413790: 0xafa30068  sw          $v1, 0x68($sp)
    ctx->pc = 0x413790u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 3));
    // 0x413794: 0x8c460028  lw          $a2, 0x28($v0)
    ctx->pc = 0x413794u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x413798: 0xafa60070  sw          $a2, 0x70($sp)
    ctx->pc = 0x413798u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 6));
    // 0x41379c: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x41379cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x4137a0: 0xafa30078  sw          $v1, 0x78($sp)
    ctx->pc = 0x4137a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 3));
    // 0x4137a4: 0x8c46002c  lw          $a2, 0x2C($v0)
    ctx->pc = 0x4137a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x4137a8: 0xafa60080  sw          $a2, 0x80($sp)
    ctx->pc = 0x4137a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 6));
    // 0x4137ac: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x4137acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x4137b0: 0xafa30088  sw          $v1, 0x88($sp)
    ctx->pc = 0x4137b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 3));
    // 0x4137b4: 0x8c460030  lw          $a2, 0x30($v0)
    ctx->pc = 0x4137b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x4137b8: 0xafa60090  sw          $a2, 0x90($sp)
    ctx->pc = 0x4137b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 6));
    // 0x4137bc: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4137bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x4137c0: 0xafa30098  sw          $v1, 0x98($sp)
    ctx->pc = 0x4137c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 3));
    // 0x4137c4: 0x8c460034  lw          $a2, 0x34($v0)
    ctx->pc = 0x4137c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x4137c8: 0xafa600a0  sw          $a2, 0xA0($sp)
    ctx->pc = 0x4137c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 6));
    // 0x4137cc: 0x8c430038  lw          $v1, 0x38($v0)
    ctx->pc = 0x4137ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x4137d0: 0xafa300a8  sw          $v1, 0xA8($sp)
    ctx->pc = 0x4137d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 3));
    // 0x4137d4: 0x8c460038  lw          $a2, 0x38($v0)
    ctx->pc = 0x4137d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x4137d8: 0xafa600b0  sw          $a2, 0xB0($sp)
    ctx->pc = 0x4137d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 6));
    // 0x4137dc: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x4137dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
    // 0x4137e0: 0xafa300b8  sw          $v1, 0xB8($sp)
    ctx->pc = 0x4137e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 3));
    // 0x4137e4: 0x8c46003c  lw          $a2, 0x3C($v0)
    ctx->pc = 0x4137e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
    // 0x4137e8: 0xafa600c0  sw          $a2, 0xC0($sp)
    ctx->pc = 0x4137e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 6));
    // 0x4137ec: 0x8c430040  lw          $v1, 0x40($v0)
    ctx->pc = 0x4137ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x4137f0: 0xafa300c8  sw          $v1, 0xC8($sp)
    ctx->pc = 0x4137f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 3));
    // 0x4137f4: 0x8c460040  lw          $a2, 0x40($v0)
    ctx->pc = 0x4137f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x4137f8: 0xafa600d0  sw          $a2, 0xD0($sp)
    ctx->pc = 0x4137f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 6));
    // 0x4137fc: 0x8c430044  lw          $v1, 0x44($v0)
    ctx->pc = 0x4137fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
    // 0x413800: 0xafa300d8  sw          $v1, 0xD8($sp)
    ctx->pc = 0x413800u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 3));
    // 0x413804: 0x8c460044  lw          $a2, 0x44($v0)
    ctx->pc = 0x413804u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
    // 0x413808: 0xafa600e0  sw          $a2, 0xE0($sp)
    ctx->pc = 0x413808u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 6));
    // 0x41380c: 0x8c430048  lw          $v1, 0x48($v0)
    ctx->pc = 0x41380cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x413810: 0xafa300e8  sw          $v1, 0xE8($sp)
    ctx->pc = 0x413810u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 3));
    // 0x413814: 0x8c460048  lw          $a2, 0x48($v0)
    ctx->pc = 0x413814u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x413818: 0xafa600f0  sw          $a2, 0xF0($sp)
    ctx->pc = 0x413818u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 6));
    // 0x41381c: 0x8c43004c  lw          $v1, 0x4C($v0)
    ctx->pc = 0x41381cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
    // 0x413820: 0xafa300f8  sw          $v1, 0xF8($sp)
    ctx->pc = 0x413820u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 3));
    // 0x413824: 0x8c46004c  lw          $a2, 0x4C($v0)
    ctx->pc = 0x413824u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
    // 0x413828: 0xafa70108  sw          $a3, 0x108($sp)
    ctx->pc = 0x413828u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 7));
    // 0x41382c: 0xafa60100  sw          $a2, 0x100($sp)
    ctx->pc = 0x41382cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 6));
    // 0x413830: 0xafa70110  sw          $a3, 0x110($sp)
    ctx->pc = 0x413830u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 7));
    // 0x413834: 0xafa40120  sw          $a0, 0x120($sp)
    ctx->pc = 0x413834u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 4));
    // 0x413838: 0xafa80118  sw          $t0, 0x118($sp)
    ctx->pc = 0x413838u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 8));
    // 0x41383c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41383cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413840: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x413840u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x413844: 0x8c490008  lw          $t1, 0x8($v0)
    ctx->pc = 0x413844u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x413848: 0x8c4b000c  lw          $t3, 0xC($v0)
    ctx->pc = 0x413848u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x41384c: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x41384cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413850: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x413850u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x413854: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x413854u;
    SET_GPR_U32(ctx, 31, 0x41385Cu);
    ctx->pc = 0x413858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x413854u;
    // 0x413858: 0x120502d  daddu       $t2, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x413854u, 0x41385Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41385Cu;
label_41385c:
    // 0x41385c: 0xdfbf0130  ld          $ra, 0x130($sp)
    ctx->pc = 0x41385cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x413860: 0x3e00008  jr          $ra
    ctx->pc = 0x413860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x413864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x413860u;
        // 0x413864: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x413860u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x413868u;
}
