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

// Function: FUN_00357f60
// Address: 0x357f60 - 0x358028
void FUN_00357f60_0x357f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00357f60_0x357f60");
#endif

    switch (ctx->pc) {
        case 0x357f60u: goto label_357f60;
        case 0x357f64u: goto label_357f64;
        case 0x357f68u: goto label_357f68;
        case 0x357f6cu: goto label_357f6c;
        case 0x357f70u: goto label_357f70;
        case 0x357f74u: goto label_357f74;
        case 0x357f78u: goto label_357f78;
        case 0x357f7cu: goto label_357f7c;
        case 0x357f80u: goto label_357f80;
        case 0x357f84u: goto label_357f84;
        case 0x357f88u: goto label_357f88;
        case 0x357f8cu: goto label_357f8c;
        case 0x357f90u: goto label_357f90;
        case 0x357f94u: goto label_357f94;
        case 0x357f98u: goto label_357f98;
        case 0x357f9cu: goto label_357f9c;
        case 0x357fa0u: goto label_357fa0;
        case 0x357fa4u: goto label_357fa4;
        case 0x357fa8u: goto label_357fa8;
        case 0x357facu: goto label_357fac;
        case 0x357fb0u: goto label_357fb0;
        case 0x357fb4u: goto label_357fb4;
        case 0x357fb8u: goto label_357fb8;
        case 0x357fbcu: goto label_357fbc;
        case 0x357fc0u: goto label_357fc0;
        case 0x357fc4u: goto label_357fc4;
        case 0x357fc8u: goto label_357fc8;
        case 0x357fccu: goto label_357fcc;
        case 0x357fd0u: goto label_357fd0;
        case 0x357fd4u: goto label_357fd4;
        case 0x357fd8u: goto label_357fd8;
        case 0x357fdcu: goto label_357fdc;
        case 0x357fe0u: goto label_357fe0;
        case 0x357fe4u: goto label_357fe4;
        case 0x357fe8u: goto label_357fe8;
        case 0x357fecu: goto label_357fec;
        case 0x357ff0u: goto label_357ff0;
        case 0x357ff4u: goto label_357ff4;
        case 0x357ff8u: goto label_357ff8;
        case 0x357ffcu: goto label_357ffc;
        case 0x358000u: goto label_358000;
        case 0x358004u: goto label_358004;
        case 0x358008u: goto label_358008;
        case 0x35800cu: goto label_35800c;
        case 0x358010u: goto label_358010;
        case 0x358014u: goto label_358014;
        case 0x358018u: goto label_358018;
        case 0x35801cu: goto label_35801c;
        case 0x358020u: goto label_358020;
        case 0x358024u: goto label_358024;
        default: break;
    }

    ctx->pc = 0x357f60u;

label_357f60:
    // 0x357f60: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x357f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_357f64:
    // 0x357f64: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x357f64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_357f68:
    // 0x357f68: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x357f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_357f6c:
    // 0x357f6c: 0x160802d  daddu       $s0, $t3, $zero
    ctx->pc = 0x357f6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_357f70:
    // 0x357f70: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x357f70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_357f74:
    // 0x357f74: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x357f74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_357f78:
    // 0x357f78: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x357f78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_357f7c:
    // 0x357f7c: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x357f7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
label_357f80:
    // 0x357f80: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x357f80u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_357f84:
    // 0x357f84: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x357f84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_357f88:
    // 0x357f88: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x357f88u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_357f8c:
    // 0x357f8c: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x357f8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
label_357f90:
    // 0x357f90: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x357f90u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_357f94:
    // 0x357f94: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x357f94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
label_357f98:
    // 0x357f98: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x357f98u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_357f9c:
    // 0x357f9c: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x357f9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
label_357fa0:
    // 0x357fa0: 0x120b82d  daddu       $s7, $t1, $zero
    ctx->pc = 0x357fa0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_357fa4:
    // 0x357fa4: 0x8fb200c0  lw          $s2, 0xC0($sp)
    ctx->pc = 0x357fa4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
label_357fa8:
    // 0x357fa8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x357fa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_357fac:
    // 0x357fac: 0xc1171b8  jal         func_45C6E0
label_357fb0:
    if (ctx->pc == 0x357FB0u) {
        ctx->pc = 0x357FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357FACu;
        // 0x357fb0: 0x140f02d  daddu       $fp, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357FB4u;
        goto label_357fb4;
    }
    ctx->pc = 0x357FACu;
    SET_GPR_U32(ctx, 31, 0x357FB4u);
    ctx->pc = 0x357FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357FACu;
    // 0x357fb0: 0x140f02d  daddu       $fp, $t2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C6E0u, 0x357FACu, 0x357FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357FB4u;
label_357fb4:
    // 0x357fb4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x357fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_357fb8:
    // 0x357fb8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x357fb8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_357fbc:
    // 0x357fbc: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x357fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_357fc0:
    // 0x357fc0: 0xa0f809  jalr        $a1
label_357fc4:
    if (ctx->pc == 0x357FC4u) {
        ctx->pc = 0x357FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357FC0u;
        // 0x357fc4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357FC8u;
        goto label_357fc8;
    }
    ctx->pc = 0x357FC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x357FC8u);
        ctx->pc = 0x357FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357FC0u;
        // 0x357fc4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x357FC0u, 0x357FC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x357FC8u;
label_357fc8:
    // 0x357fc8: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x357fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_357fcc:
    // 0x357fcc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x357fccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_357fd0:
    // 0x357fd0: 0xafb20010  sw          $s2, 0x10($sp)
    ctx->pc = 0x357fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 18));
label_357fd4:
    // 0x357fd4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x357fd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_357fd8:
    // 0x357fd8: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x357fd8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_357fdc:
    // 0x357fdc: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x357fdcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_357fe0:
    // 0x357fe0: 0x2c0482d  daddu       $t1, $s6, $zero
    ctx->pc = 0x357fe0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_357fe4:
    // 0x357fe4: 0x2e0502d  daddu       $t2, $s7, $zero
    ctx->pc = 0x357fe4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_357fe8:
    // 0x357fe8: 0x3c0582d  daddu       $t3, $fp, $zero
    ctx->pc = 0x357fe8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_357fec:
    // 0x357fec: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x357fecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_357ff0:
    // 0x357ff0: 0xc0d600a  jal         func_358028
label_357ff4:
    if (ctx->pc == 0x357FF4u) {
        ctx->pc = 0x357FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357FF0u;
        // 0x357ff4: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357FF8u;
        goto label_357ff8;
    }
    ctx->pc = 0x357FF0u;
    SET_GPR_U32(ctx, 31, 0x357FF8u);
    ctx->pc = 0x357FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357FF0u;
    // 0x357ff4: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x358028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x358028u, 0x357FF0u, 0x357FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357FF8u;
label_357ff8:
    // 0x357ff8: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x357ff8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_357ffc:
    // 0x357ffc: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x357ffcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_358000:
    // 0x358000: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x358000u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_358004:
    // 0x358004: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x358004u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_358008:
    // 0x358008: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x358008u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_35800c:
    // 0x35800c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x35800cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_358010:
    // 0x358010: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x358010u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_358014:
    // 0x358014: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x358014u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_358018:
    // 0x358018: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x358018u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35801c:
    // 0x35801c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x35801cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_358020:
    // 0x358020: 0x3e00008  jr          $ra
label_358024:
    if (ctx->pc == 0x358024u) {
        ctx->pc = 0x358024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358020u;
        // 0x358024: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358028u;
        goto label_fallthrough_0x358020;
    }
    ctx->pc = 0x358020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x358024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358020u;
        // 0x358024: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x358020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x358020:
    ctx->pc = 0x358028u;
}
