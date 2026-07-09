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

// Function: sub_003C2D60
// Address: 0x3c2d60 - 0x3c2e78
void sub_003C2D60_0x3c2d60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003C2D60_0x3c2d60");
#endif

    switch (ctx->pc) {
        case 0x3c2dbcu: goto label_3c2dbc;
        case 0x3c2dccu: goto label_3c2dcc;
        case 0x3c2ddcu: goto label_3c2ddc;
        case 0x3c2de4u: goto label_3c2de4;
        case 0x3c2df4u: goto label_3c2df4;
        case 0x3c2dfcu: goto label_3c2dfc;
        case 0x3c2e0cu: goto label_3c2e0c;
        case 0x3c2e14u: goto label_3c2e14;
        case 0x3c2e24u: goto label_3c2e24;
        case 0x3c2e3cu: goto label_3c2e3c;
        default: break;
    }

    ctx->pc = 0x3c2d60u;

    // 0x3c2d60: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x3c2d60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x3c2d64: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x3c2d64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x3c2d68: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x3c2d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x3c2d6c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c2d6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c2d70: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x3c2d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x3c2d74: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3c2d74u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c2d78: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x3c2d78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x3c2d7c: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x3c2d7cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c2d80: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x3c2d80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x3c2d84: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x3c2d84u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c2d88: 0x100f02d  daddu       $fp, $t0, $zero
    ctx->pc = 0x3c2d88u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c2d8c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x3c2d8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x3c2d90: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x3c2d90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x3c2d94: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x3c2d94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x3c2d98: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x3c2d98u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x3c2d9c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x3c2d9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x3c2da0: 0x2612001c  addiu       $s2, $s0, 0x1C
    ctx->pc = 0x3c2da0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x3c2da4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3c2da4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3c2da8: 0x26140030  addiu       $s4, $s0, 0x30
    ctx->pc = 0x3c2da8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x3c2dac: 0xafa90000  sw          $t1, 0x0($sp)
    ctx->pc = 0x3c2dacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 9));
    // 0x3c2db0: 0x26150044  addiu       $s5, $s0, 0x44
    ctx->pc = 0x3c2db0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 68));
    // 0x3c2db4: 0xc115cd0  jal         func_457340
    ctx->pc = 0x3C2DB4u;
    SET_GPR_U32(ctx, 31, 0x3C2DBCu);
    ctx->pc = 0x3C2DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C2DB4u;
    // 0x3c2db8: 0xafaa0004  sw          $t2, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3C2DB4u, 0x3C2DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2DBCu;
label_3c2dbc:
    // 0x3c2dbc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c2dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3c2dc0: 0x24422ec8  addiu       $v0, $v0, 0x2EC8
    ctx->pc = 0x3c2dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11976));
    // 0x3c2dc4: 0xc117194  jal         func_45C650
    ctx->pc = 0x3C2DC4u;
    SET_GPR_U32(ctx, 31, 0x3C2DCCu);
    ctx->pc = 0x3C2DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C2DC4u;
    // 0x3c2dc8: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C650u, 0x3C2DC4u, 0x3C2DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2DCCu;
label_3c2dcc:
    // 0x3c2dcc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c2dccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c2dd0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3c2dd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c2dd4: 0xc117ac4  jal         func_45EB10
    ctx->pc = 0x3C2DD4u;
    SET_GPR_U32(ctx, 31, 0x3C2DDCu);
    ctx->pc = 0x3C2DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C2DD4u;
    // 0x3c2dd8: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EB10u, 0x3C2DD4u, 0x3C2DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2DDCu;
label_3c2ddc:
    // 0x3c2ddc: 0xc117194  jal         func_45C650
    ctx->pc = 0x3C2DDCu;
    SET_GPR_U32(ctx, 31, 0x3C2DE4u);
    ctx->pc = 0x45C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C650u, 0x3C2DDCu, 0x3C2DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2DE4u;
label_3c2de4:
    // 0x3c2de4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3c2de4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c2de8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x3c2de8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c2dec: 0xc117ac4  jal         func_45EB10
    ctx->pc = 0x3C2DECu;
    SET_GPR_U32(ctx, 31, 0x3C2DF4u);
    ctx->pc = 0x3C2DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C2DECu;
    // 0x3c2df0: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EB10u, 0x3C2DECu, 0x3C2DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2DF4u;
label_3c2df4:
    // 0x3c2df4: 0xc117194  jal         func_45C650
    ctx->pc = 0x3C2DF4u;
    SET_GPR_U32(ctx, 31, 0x3C2DFCu);
    ctx->pc = 0x45C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C650u, 0x3C2DF4u, 0x3C2DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2DFCu;
label_3c2dfc:
    // 0x3c2dfc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3c2dfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c2e00: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x3c2e00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c2e04: 0xc117ac4  jal         func_45EB10
    ctx->pc = 0x3C2E04u;
    SET_GPR_U32(ctx, 31, 0x3C2E0Cu);
    ctx->pc = 0x3C2E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C2E04u;
    // 0x3c2e08: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EB10u, 0x3C2E04u, 0x3C2E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2E0Cu;
label_3c2e0c:
    // 0x3c2e0c: 0xc117194  jal         func_45C650
    ctx->pc = 0x3C2E0Cu;
    SET_GPR_U32(ctx, 31, 0x3C2E14u);
    ctx->pc = 0x45C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C650u, 0x3C2E0Cu, 0x3C2E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2E14u;
label_3c2e14:
    // 0x3c2e14: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x3c2e14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c2e18: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3c2e18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c2e1c: 0xc117ac4  jal         func_45EB10
    ctx->pc = 0x3C2E1Cu;
    SET_GPR_U32(ctx, 31, 0x3C2E24u);
    ctx->pc = 0x3C2E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C2E1Cu;
    // 0x3c2e20: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EB10u, 0x3C2E1Cu, 0x3C2E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2E24u;
label_3c2e24:
    // 0x3c2e24: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x3c2e24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c2e28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c2e28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c2e2c: 0xae020058  sw          $v0, 0x58($s0)
    ctx->pc = 0x3c2e2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 2));
    // 0x3c2e30: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x3c2e30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x3c2e34: 0xc0f0bcc  jal         func_3C2F30
    ctx->pc = 0x3C2E34u;
    SET_GPR_U32(ctx, 31, 0x3C2E3Cu);
    ctx->pc = 0x3C2E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C2E34u;
    // 0x3c2e38: 0xae02005c  sw          $v0, 0x5C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C2F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C2F30u, 0x3C2E34u, 0x3C2E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2E3Cu;
label_3c2e3c:
    // 0x3c2e3c: 0xae020060  sw          $v0, 0x60($s0)
    ctx->pc = 0x3c2e3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 2));
    // 0x3c2e40: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3c2e40u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c2e44: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x3c2e44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x3c2e48: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x3c2e48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x3c2e4c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x3c2e4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3c2e50: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x3c2e50u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3c2e54: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x3c2e54u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3c2e58: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x3c2e58u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3c2e5c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x3c2e5cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3c2e60: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x3c2e60u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3c2e64: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x3c2e64u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3c2e68: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3c2e68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c2e6c: 0x3e00008  jr          $ra
    ctx->pc = 0x3C2E6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C2E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2E6Cu;
        // 0x3c2e70: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C2E6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C2E74u;
    // 0x3c2e74: 0x0  nop
    ctx->pc = 0x3c2e74u;
    // NOP
}
