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

// Function: sub_002C8E00
// Address: 0x2c8e00 - 0x2c9248
void sub_002C8E00_0x2c8e00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C8E00_0x2c8e00");
#endif

    switch (ctx->pc) {
        case 0x2c8e48u: goto label_2c8e48;
        case 0x2c8e7cu: goto label_2c8e7c;
        case 0x2c8e88u: goto label_2c8e88;
        case 0x2c8eb0u: goto label_2c8eb0;
        case 0x2c8ebcu: goto label_2c8ebc;
        case 0x2c8ed0u: goto label_2c8ed0;
        case 0x2c8edcu: goto label_2c8edc;
        case 0x2c8ee4u: goto label_2c8ee4;
        case 0x2c8ef0u: goto label_2c8ef0;
        case 0x2c8f00u: goto label_2c8f00;
        case 0x2c8f14u: goto label_2c8f14;
        case 0x2c8f54u: goto label_2c8f54;
        case 0x2c8f60u: goto label_2c8f60;
        case 0x2c8f70u: goto label_2c8f70;
        case 0x2c8f80u: goto label_2c8f80;
        case 0x2c8f90u: goto label_2c8f90;
        case 0x2c8fa0u: goto label_2c8fa0;
        case 0x2c8fc0u: goto label_2c8fc0;
        case 0x2c8fccu: goto label_2c8fcc;
        case 0x2c8fdcu: goto label_2c8fdc;
        case 0x2c8fecu: goto label_2c8fec;
        case 0x2c8ffcu: goto label_2c8ffc;
        case 0x2c900cu: goto label_2c900c;
        case 0x2c9024u: goto label_2c9024;
        case 0x2c9030u: goto label_2c9030;
        case 0x2c9068u: goto label_2c9068;
        case 0x2c9074u: goto label_2c9074;
        case 0x2c9084u: goto label_2c9084;
        case 0x2c9094u: goto label_2c9094;
        case 0x2c90acu: goto label_2c90ac;
        case 0x2c90b8u: goto label_2c90b8;
        case 0x2c90c8u: goto label_2c90c8;
        case 0x2c90d8u: goto label_2c90d8;
        case 0x2c90ecu: goto label_2c90ec;
        case 0x2c9100u: goto label_2c9100;
        case 0x2c9118u: goto label_2c9118;
        case 0x2c9124u: goto label_2c9124;
        case 0x2c9134u: goto label_2c9134;
        case 0x2c9144u: goto label_2c9144;
        case 0x2c9154u: goto label_2c9154;
        case 0x2c9164u: goto label_2c9164;
        case 0x2c917cu: goto label_2c917c;
        case 0x2c9188u: goto label_2c9188;
        case 0x2c9198u: goto label_2c9198;
        case 0x2c91a8u: goto label_2c91a8;
        case 0x2c91b8u: goto label_2c91b8;
        case 0x2c91c8u: goto label_2c91c8;
        case 0x2c91e0u: goto label_2c91e0;
        case 0x2c91ecu: goto label_2c91ec;
        case 0x2c91fcu: goto label_2c91fc;
        case 0x2c920cu: goto label_2c920c;
        case 0x2c921cu: goto label_2c921c;
        default: break;
    }

    ctx->pc = 0x2c8e00u;

    // 0x2c8e00: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2c8e00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x2c8e04: 0x8f830778  lw          $v1, 0x778($gp)
    ctx->pc = 0x2c8e04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1912)));
    // 0x2c8e08: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x2c8e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x2c8e0c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2c8e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c8e10: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x2c8e10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x2c8e14: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x2c8e14u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c8e18: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x2c8e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x2c8e1c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x2c8e1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x2c8e20: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x2c8e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x2c8e24: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x2c8e24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x2c8e28: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2c8e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2c8e2c: 0x146200fb  bne         $v1, $v0, . + 4 + (0xFB << 2)
    ctx->pc = 0x2C8E2Cu;
    {
        const bool branch_taken_0x2c8e2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2C8E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8E2Cu;
        // 0x2c8e30: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8e2c) {
            ctx->pc = 0x2C921Cu;
            goto label_2c921c;
        }
    }
    ctx->pc = 0x2C8E34u;
    // 0x2c8e34: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x2c8e34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x2c8e38: 0x8ed30024  lw          $s3, 0x24($s6)
    ctx->pc = 0x2c8e38u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 36)));
    // 0x2c8e3c: 0x8ed44bb8  lw          $s4, 0x4BB8($s6)
    ctx->pc = 0x2c8e3cu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 19384)));
    // 0x2c8e40: 0xc0b22cc  jal         func_2C8B30
    ctx->pc = 0x2C8E40u;
    SET_GPR_U32(ctx, 31, 0x2C8E48u);
    ctx->pc = 0x2C8E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8E40u;
    // 0x2c8e44: 0x24846248  addiu       $a0, $a0, 0x6248 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8B30u, 0x2C8E40u, 0x2C8E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8E48u;
label_2c8e48:
    // 0x2c8e48: 0x26d54ba4  addiu       $s5, $s6, 0x4BA4
    ctx->pc = 0x2c8e48u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 22), 19364));
    // 0x2c8e4c: 0x3c100001  lui         $s0, 0x1
    ctx->pc = 0x2c8e4cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
    // 0x2c8e50: 0x3c120017  lui         $s2, 0x17
    ctx->pc = 0x2c8e50u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)23 << 16));
    // 0x2c8e54: 0x2d08021  addu        $s0, $s6, $s0
    ctx->pc = 0x2c8e54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
    // 0x2c8e58: 0x26526278  addiu       $s2, $s2, 0x6278
    ctx->pc = 0x2c8e58u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 25208));
    // 0x2c8e5c: 0x92064374  lbu         $a2, 0x4374($s0)
    ctx->pc = 0x2c8e5cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17268)));
    // 0x2c8e60: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x2c8e60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c8e64: 0x92074376  lbu         $a3, 0x4376($s0)
    ctx->pc = 0x2c8e64u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17270)));
    // 0x2c8e68: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c8e68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c8e6c: 0x92084378  lbu         $t0, 0x4378($s0)
    ctx->pc = 0x2c8e6cu;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17272)));
    // 0x2c8e70: 0x9209437a  lbu         $t1, 0x437A($s0)
    ctx->pc = 0x2c8e70u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17274)));
    // 0x2c8e74: 0xc0b22cc  jal         func_2C8B30
    ctx->pc = 0x2C8E74u;
    SET_GPR_U32(ctx, 31, 0x2C8E7Cu);
    ctx->pc = 0x2C8E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8E74u;
    // 0x2c8e78: 0x8eca006c  lw          $t2, 0x6C($s6) (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 108)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8B30u, 0x2C8E74u, 0x2C8E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8E7Cu;
label_2c8e7c:
    // 0x2c8e7c: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x2c8e7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x2c8e80: 0xc0b22cc  jal         func_2C8B30
    ctx->pc = 0x2C8E80u;
    SET_GPR_U32(ctx, 31, 0x2C8E88u);
    ctx->pc = 0x2C8E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8E80u;
    // 0x2c8e84: 0x248462a0  addiu       $a0, $a0, 0x62A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8B30u, 0x2C8E80u, 0x2C8E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8E88u;
label_2c8e88:
    // 0x2c8e88: 0x34119738  ori         $s1, $zero, 0x9738
    ctx->pc = 0x2c8e88u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)38712);
    // 0x2c8e8c: 0x9209437b  lbu         $t1, 0x437B($s0)
    ctx->pc = 0x2c8e8cu;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17275)));
    // 0x2c8e90: 0x8eca4c00  lw          $t2, 0x4C00($s6)
    ctx->pc = 0x2c8e90u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 19456)));
    // 0x2c8e94: 0x2d18821  addu        $s1, $s6, $s1
    ctx->pc = 0x2c8e94u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 17)));
    // 0x2c8e98: 0x92074377  lbu         $a3, 0x4377($s0)
    ctx->pc = 0x2c8e98u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17271)));
    // 0x2c8e9c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c8e9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c8ea0: 0x92084379  lbu         $t0, 0x4379($s0)
    ctx->pc = 0x2c8ea0u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17273)));
    // 0x2c8ea4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2c8ea4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c8ea8: 0xc0b22cc  jal         func_2C8B30
    ctx->pc = 0x2C8EA8u;
    SET_GPR_U32(ctx, 31, 0x2C8EB0u);
    ctx->pc = 0x2C8EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8EA8u;
    // 0x2c8eac: 0x92064375  lbu         $a2, 0x4375($s0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17269)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8B30u, 0x2C8EA8u, 0x2C8EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8EB0u;
label_2c8eb0:
    // 0x2c8eb0: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x2c8eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x2c8eb4: 0xc0b22cc  jal         func_2C8B30
    ctx->pc = 0x2C8EB4u;
    SET_GPR_U32(ctx, 31, 0x2C8EBCu);
    ctx->pc = 0x2C8EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8EB4u;
    // 0x2c8eb8: 0x248462d0  addiu       $a0, $a0, 0x62D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8B30u, 0x2C8EB4u, 0x2C8EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8EBCu;
label_2c8ebc:
    // 0x2c8ebc: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x2c8ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x2c8ec0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x2c8ec0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c8ec4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2c8ec4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c8ec8: 0xc0b22cc  jal         func_2C8B30
    ctx->pc = 0x2C8EC8u;
    SET_GPR_U32(ctx, 31, 0x2C8ED0u);
    ctx->pc = 0x2C8ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8EC8u;
    // 0x2c8ecc: 0x24846300  addiu       $a0, $a0, 0x6300 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8B30u, 0x2C8EC8u, 0x2C8ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8ED0u;
label_2c8ed0:
    // 0x2c8ed0: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x2c8ed0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x2c8ed4: 0xc0b22cc  jal         func_2C8B30
    ctx->pc = 0x2C8ED4u;
    SET_GPR_U32(ctx, 31, 0x2C8EDCu);
    ctx->pc = 0x2C8ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8ED4u;
    // 0x2c8ed8: 0x24846310  addiu       $a0, $a0, 0x6310 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8B30u, 0x2C8ED4u, 0x2C8EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8EDCu;
label_2c8edc:
    // 0x2c8edc: 0xc0b22b8  jal         func_2C8AE0
    ctx->pc = 0x2C8EDCu;
    SET_GPR_U32(ctx, 31, 0x2C8EE4u);
    ctx->pc = 0x2C8AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8AE0u, 0x2C8EDCu, 0x2C8EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8EE4u;
label_2c8ee4:
    // 0x2c8ee4: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x2c8ee4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x2c8ee8: 0xc0b22cc  jal         func_2C8B30
    ctx->pc = 0x2C8EE8u;
    SET_GPR_U32(ctx, 31, 0x2C8EF0u);
    ctx->pc = 0x2C8EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8EE8u;
    // 0x2c8eec: 0x24846338  addiu       $a0, $a0, 0x6338 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8B30u, 0x2C8EE8u, 0x2C8EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8EF0u;
label_2c8ef0:
    // 0x2c8ef0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2c8ef0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c8ef4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c8ef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c8ef8: 0xc190256  jal         func_640958
    ctx->pc = 0x2C8EF8u;
    SET_GPR_U32(ctx, 31, 0x2C8F00u);
    ctx->pc = 0x2C8EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8EF8u;
    // 0x2c8efc: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x2C8EF8u, 0x2C8F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8F00u;
label_2c8f00:
    // 0x2c8f00: 0x27b60004  addiu       $s6, $sp, 0x4
    ctx->pc = 0x2c8f00u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x2c8f04: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2c8f04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c8f08: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x2c8f08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x2c8f0c: 0xc190256  jal         func_640958
    ctx->pc = 0x2C8F0Cu;
    SET_GPR_U32(ctx, 31, 0x2C8F14u);
    ctx->pc = 0x2C8F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8F0Cu;
    // 0x2c8f10: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x2C8F0Cu, 0x2C8F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8F14u;
label_2c8f14:
    // 0x2c8f14: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x2c8f14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x2c8f18: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x2c8f18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x2c8f1c: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2C8F1Cu;
    {
        const bool branch_taken_0x2c8f1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c8f1c) {
            ctx->pc = 0x2C8F20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C8F1Cu;
            // 0x2c8f20: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C8F24u;
            goto label_2c8f24;
        }
    }
    ctx->pc = 0x2C8F24u;
label_2c8f24:
    // 0x2c8f24: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x2c8f24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x2c8f28: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x2c8f28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c8f2c: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x2c8f2cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2c8f30: 0xa3001a  div         $zero, $a1, $v1
    ctx->pc = 0x2c8f30u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2c8f34: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x2c8f34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x2c8f38: 0x2812  mflo        $a1
    ctx->pc = 0x2c8f38u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x2c8f3c: 0x3010  mfhi        $a2
    ctx->pc = 0x2c8f3cu;
    SET_GPR_U64(ctx, 6, ctx->hi);
    // 0x2c8f40: 0xe3001a  div         $zero, $a3, $v1
    ctx->pc = 0x2c8f40u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 7);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2c8f44: 0x3812  mflo        $a3
    ctx->pc = 0x2c8f44u;
    SET_GPR_U64(ctx, 7, ctx->lo);
    // 0x2c8f48: 0x4010  mfhi        $t0
    ctx->pc = 0x2c8f48u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x2c8f4c: 0xc0b22cc  jal         func_2C8B30
    ctx->pc = 0x2C8F4Cu;
    SET_GPR_U32(ctx, 31, 0x2C8F54u);
    ctx->pc = 0x2C8F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8F4Cu;
    // 0x2c8f50: 0x24846348  addiu       $a0, $a0, 0x6348 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8B30u, 0x2C8F4Cu, 0x2C8F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8F54u;
label_2c8f54:
    // 0x2c8f54: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x2c8f54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x2c8f58: 0xc0b22cc  jal         func_2C8B30
    ctx->pc = 0x2C8F58u;
    SET_GPR_U32(ctx, 31, 0x2C8F60u);
    ctx->pc = 0x2C8F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8F58u;
    // 0x2c8f5c: 0x24846360  addiu       $a0, $a0, 0x6360 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8B30u, 0x2C8F58u, 0x2C8F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8F60u;
label_2c8f60:
    // 0x2c8f60: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x2c8f60u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x2c8f64: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c8f64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c8f68: 0xc190256  jal         func_640958
    ctx->pc = 0x2C8F68u;
    SET_GPR_U32(ctx, 31, 0x2C8F70u);
    ctx->pc = 0x2C8F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8F68u;
    // 0x2c8f6c: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x2C8F68u, 0x2C8F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8F70u;
label_2c8f70:
    // 0x2c8f70: 0x37a6000c  ori         $a2, $sp, 0xC
    ctx->pc = 0x2c8f70u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x2c8f74: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2c8f74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c8f78: 0xc190256  jal         func_640958
    ctx->pc = 0x2C8F78u;
    SET_GPR_U32(ctx, 31, 0x2C8F80u);
    ctx->pc = 0x2C8F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8F78u;
    // 0x2c8f7c: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x2C8F78u, 0x2C8F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8F80u;
label_2c8f80:
    // 0x2c8f80: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x2c8f80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2c8f84: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c8f84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c8f88: 0xc190256  jal         func_640958
    ctx->pc = 0x2C8F88u;
    SET_GPR_U32(ctx, 31, 0x2C8F90u);
    ctx->pc = 0x2C8F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8F88u;
    // 0x2c8f8c: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x2C8F88u, 0x2C8F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8F90u;
label_2c8f90:
    // 0x2c8f90: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x2c8f90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x2c8f94: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2c8f94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c8f98: 0xc190256  jal         func_640958
    ctx->pc = 0x2C8F98u;
    SET_GPR_U32(ctx, 31, 0x2C8FA0u);
    ctx->pc = 0x2C8F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8F98u;
    // 0x2c8f9c: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x2C8F98u, 0x2C8FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8FA0u;
label_2c8fa0:
    // 0x2c8fa0: 0x3c100017  lui         $s0, 0x17
    ctx->pc = 0x2c8fa0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)23 << 16));
    // 0x2c8fa4: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x2c8fa4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2c8fa8: 0x8fa7000c  lw          $a3, 0xC($sp)
    ctx->pc = 0x2c8fa8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x2c8fac: 0x26106370  addiu       $s0, $s0, 0x6370
    ctx->pc = 0x2c8facu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 25456));
    // 0x2c8fb0: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x2c8fb0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c8fb4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c8fb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c8fb8: 0xc0b22cc  jal         func_2C8B30
    ctx->pc = 0x2C8FB8u;
    SET_GPR_U32(ctx, 31, 0x2C8FC0u);
    ctx->pc = 0x2C8FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8FB8u;
    // 0x2c8fbc: 0x8fa80014  lw          $t0, 0x14($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8B30u, 0x2C8FB8u, 0x2C8FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8FC0u;
label_2c8fc0:
    // 0x2c8fc0: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x2c8fc0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x2c8fc4: 0xc0b22cc  jal         func_2C8B30
    ctx->pc = 0x2C8FC4u;
    SET_GPR_U32(ctx, 31, 0x2C8FCCu);
    ctx->pc = 0x2C8FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8FC4u;
    // 0x2c8fc8: 0x24846388  addiu       $a0, $a0, 0x6388 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8B30u, 0x2C8FC4u, 0x2C8FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8FCCu;
label_2c8fcc:
    // 0x2c8fcc: 0x27a60018  addiu       $a2, $sp, 0x18
    ctx->pc = 0x2c8fccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x2c8fd0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c8fd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c8fd4: 0xc190256  jal         func_640958
    ctx->pc = 0x2C8FD4u;
    SET_GPR_U32(ctx, 31, 0x2C8FDCu);
    ctx->pc = 0x2C8FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8FD4u;
    // 0x2c8fd8: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x2C8FD4u, 0x2C8FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8FDCu;
label_2c8fdc:
    // 0x2c8fdc: 0x27a6001c  addiu       $a2, $sp, 0x1C
    ctx->pc = 0x2c8fdcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x2c8fe0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2c8fe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c8fe4: 0xc190256  jal         func_640958
    ctx->pc = 0x2C8FE4u;
    SET_GPR_U32(ctx, 31, 0x2C8FECu);
    ctx->pc = 0x2C8FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8FE4u;
    // 0x2c8fe8: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x2C8FE4u, 0x2C8FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8FECu;
label_2c8fec:
    // 0x2c8fec: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x2c8fecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2c8ff0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c8ff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c8ff4: 0xc190256  jal         func_640958
    ctx->pc = 0x2C8FF4u;
    SET_GPR_U32(ctx, 31, 0x2C8FFCu);
    ctx->pc = 0x2C8FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8FF4u;
    // 0x2c8ff8: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x2C8FF4u, 0x2C8FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8FFCu;
label_2c8ffc:
    // 0x2c8ffc: 0x27a60024  addiu       $a2, $sp, 0x24
    ctx->pc = 0x2c8ffcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x2c9000: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2c9000u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9004: 0xc190256  jal         func_640958
    ctx->pc = 0x2C9004u;
    SET_GPR_U32(ctx, 31, 0x2C900Cu);
    ctx->pc = 0x2C9008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9004u;
    // 0x2c9008: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x2C9004u, 0x2C900Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C900Cu;
label_2c900c:
    // 0x2c900c: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x2c900cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2c9010: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c9010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9014: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x2c9014u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c9018: 0x8fa7001c  lw          $a3, 0x1C($sp)
    ctx->pc = 0x2c9018u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x2c901c: 0xc0b22cc  jal         func_2C8B30
    ctx->pc = 0x2C901Cu;
    SET_GPR_U32(ctx, 31, 0x2C9024u);
    ctx->pc = 0x2C9020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C901Cu;
    // 0x2c9020: 0x8fa80024  lw          $t0, 0x24($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8B30u, 0x2C901Cu, 0x2C9024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9024u;
label_2c9024:
    // 0x2c9024: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x2c9024u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x2c9028: 0xc0b22cc  jal         func_2C8B30
    ctx->pc = 0x2C9028u;
    SET_GPR_U32(ctx, 31, 0x2C9030u);
    ctx->pc = 0x2C902Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9028u;
    // 0x2c902c: 0x24846398  addiu       $a0, $a0, 0x6398 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8B30u, 0x2C9028u, 0x2C9030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9030u;
label_2c9030:
    // 0x2c9030: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x2c9030u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2c9034: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c9034u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9038: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x2c9038u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2c903c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2c903cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c9040: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x2c9040u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2c9044: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x2c9044u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c9048: 0x8fa9000c  lw          $t1, 0xC($sp)
    ctx->pc = 0x2c9048u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x2c904c: 0x8fa7001c  lw          $a3, 0x1C($sp)
    ctx->pc = 0x2c904cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x2c9050: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x2c9050u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2c9054: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x2c9054u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x2c9058: 0x8fa80024  lw          $t0, 0x24($sp)
    ctx->pc = 0x2c9058u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x2c905c: 0x1273821  addu        $a3, $t1, $a3
    ctx->pc = 0x2c905cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x2c9060: 0xc0b22cc  jal         func_2C8B30
    ctx->pc = 0x2C9060u;
    SET_GPR_U32(ctx, 31, 0x2C9068u);
    ctx->pc = 0x2C9064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9060u;
    // 0x2c9064: 0x484021  addu        $t0, $v0, $t0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8B30u, 0x2C9060u, 0x2C9068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9068u;
label_2c9068:
    // 0x2c9068: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x2c9068u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x2c906c: 0xc0b22cc  jal         func_2C8B30
    ctx->pc = 0x2C906Cu;
    SET_GPR_U32(ctx, 31, 0x2C9074u);
    ctx->pc = 0x2C9070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C906Cu;
    // 0x2c9070: 0x248463a8  addiu       $a0, $a0, 0x63A8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8B30u, 0x2C906Cu, 0x2C9074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9074u;
label_2c9074:
    // 0x2c9074: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2c9074u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9078: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c9078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c907c: 0xc190256  jal         func_640958
    ctx->pc = 0x2C907Cu;
    SET_GPR_U32(ctx, 31, 0x2C9084u);
    ctx->pc = 0x2C9080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C907Cu;
    // 0x2c9080: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x2C907Cu, 0x2C9084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9084u;
label_2c9084:
    // 0x2c9084: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2c9084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9088: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2c9088u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c908c: 0xc190256  jal         func_640958
    ctx->pc = 0x2C908Cu;
    SET_GPR_U32(ctx, 31, 0x2C9094u);
    ctx->pc = 0x2C9090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C908Cu;
    // 0x2c9090: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x2C908Cu, 0x2C9094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9094u;
label_2c9094:
    // 0x2c9094: 0x3c150017  lui         $s5, 0x17
    ctx->pc = 0x2c9094u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)23 << 16));
    // 0x2c9098: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x2c9098u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2c909c: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x2c909cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c90a0: 0x26b563b8  addiu       $s5, $s5, 0x63B8
    ctx->pc = 0x2c90a0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 25528));
    // 0x2c90a4: 0xc0b22cc  jal         func_2C8B30
    ctx->pc = 0x2C90A4u;
    SET_GPR_U32(ctx, 31, 0x2C90ACu);
    ctx->pc = 0x2C90A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C90A4u;
    // 0x2c90a8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8B30u, 0x2C90A4u, 0x2C90ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C90ACu;
label_2c90ac:
    // 0x2c90ac: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x2c90acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x2c90b0: 0xc0b22cc  jal         func_2C8B30
    ctx->pc = 0x2C90B0u;
    SET_GPR_U32(ctx, 31, 0x2C90B8u);
    ctx->pc = 0x2C90B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C90B0u;
    // 0x2c90b4: 0x248463c8  addiu       $a0, $a0, 0x63C8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8B30u, 0x2C90B0u, 0x2C90B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C90B8u;
label_2c90b8:
    // 0x2c90b8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2c90b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c90bc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c90bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c90c0: 0xc190256  jal         func_640958
    ctx->pc = 0x2C90C0u;
    SET_GPR_U32(ctx, 31, 0x2C90C8u);
    ctx->pc = 0x2C90C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C90C0u;
    // 0x2c90c4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x2C90C0u, 0x2C90C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C90C8u;
label_2c90c8:
    // 0x2c90c8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2c90c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c90cc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2c90ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2c90d0: 0xc190256  jal         func_640958
    ctx->pc = 0x2C90D0u;
    SET_GPR_U32(ctx, 31, 0x2C90D8u);
    ctx->pc = 0x2C90D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C90D0u;
    // 0x2c90d4: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x2C90D0u, 0x2C90D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C90D8u;
label_2c90d8:
    // 0x2c90d8: 0x27b20028  addiu       $s2, $sp, 0x28
    ctx->pc = 0x2c90d8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x2c90dc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c90dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c90e0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x2c90e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2c90e4: 0xc190256  jal         func_640958
    ctx->pc = 0x2C90E4u;
    SET_GPR_U32(ctx, 31, 0x2C90ECu);
    ctx->pc = 0x2C90E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C90E4u;
    // 0x2c90e8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x2C90E4u, 0x2C90ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C90ECu;
label_2c90ec:
    // 0x2c90ec: 0x27b1002c  addiu       $s1, $sp, 0x2C
    ctx->pc = 0x2c90ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x2c90f0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2c90f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c90f4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x2c90f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2c90f8: 0xc190256  jal         func_640958
    ctx->pc = 0x2C90F8u;
    SET_GPR_U32(ctx, 31, 0x2C9100u);
    ctx->pc = 0x2C90FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C90F8u;
    // 0x2c90fc: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x2C90F8u, 0x2C9100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9100u;
label_2c9100:
    // 0x2c9100: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x2c9100u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2c9104: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c9104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9108: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x2c9108u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c910c: 0x8fa60028  lw          $a2, 0x28($sp)
    ctx->pc = 0x2c910cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2c9110: 0xc0b22cc  jal         func_2C8B30
    ctx->pc = 0x2C9110u;
    SET_GPR_U32(ctx, 31, 0x2C9118u);
    ctx->pc = 0x2C9114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9110u;
    // 0x2c9114: 0x8fa8002c  lw          $t0, 0x2C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8B30u, 0x2C9110u, 0x2C9118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9118u;
label_2c9118:
    // 0x2c9118: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x2c9118u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x2c911c: 0xc0b22cc  jal         func_2C8B30
    ctx->pc = 0x2C911Cu;
    SET_GPR_U32(ctx, 31, 0x2C9124u);
    ctx->pc = 0x2C9120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C911Cu;
    // 0x2c9120: 0x248463d8  addiu       $a0, $a0, 0x63D8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8B30u, 0x2C911Cu, 0x2C9124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9124u;
label_2c9124:
    // 0x2c9124: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2c9124u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9128: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c9128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c912c: 0xc190256  jal         func_640958
    ctx->pc = 0x2C912Cu;
    SET_GPR_U32(ctx, 31, 0x2C9134u);
    ctx->pc = 0x2C9130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C912Cu;
    // 0x2c9130: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x2C912Cu, 0x2C9134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9134u;
label_2c9134:
    // 0x2c9134: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2c9134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9138: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x2c9138u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2c913c: 0xc190256  jal         func_640958
    ctx->pc = 0x2C913Cu;
    SET_GPR_U32(ctx, 31, 0x2C9144u);
    ctx->pc = 0x2C9140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C913Cu;
    // 0x2c9140: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x2C913Cu, 0x2C9144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9144u;
label_2c9144:
    // 0x2c9144: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c9144u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9148: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2c9148u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2c914c: 0xc190256  jal         func_640958
    ctx->pc = 0x2C914Cu;
    SET_GPR_U32(ctx, 31, 0x2C9154u);
    ctx->pc = 0x2C9150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C914Cu;
    // 0x2c9150: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x2C914Cu, 0x2C9154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9154u;
label_2c9154:
    // 0x2c9154: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2c9154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9158: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2c9158u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2c915c: 0xc190256  jal         func_640958
    ctx->pc = 0x2C915Cu;
    SET_GPR_U32(ctx, 31, 0x2C9164u);
    ctx->pc = 0x2C9160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C915Cu;
    // 0x2c9160: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x2C915Cu, 0x2C9164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9164u;
label_2c9164:
    // 0x2c9164: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x2c9164u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2c9168: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c9168u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c916c: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x2c916cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c9170: 0x8fa60028  lw          $a2, 0x28($sp)
    ctx->pc = 0x2c9170u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2c9174: 0xc0b22cc  jal         func_2C8B30
    ctx->pc = 0x2C9174u;
    SET_GPR_U32(ctx, 31, 0x2C917Cu);
    ctx->pc = 0x2C9178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9174u;
    // 0x2c9178: 0x8fa8002c  lw          $t0, 0x2C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8B30u, 0x2C9174u, 0x2C917Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C917Cu;
label_2c917c:
    // 0x2c917c: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x2c917cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x2c9180: 0xc0b22cc  jal         func_2C8B30
    ctx->pc = 0x2C9180u;
    SET_GPR_U32(ctx, 31, 0x2C9188u);
    ctx->pc = 0x2C9184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9180u;
    // 0x2c9184: 0x248463e8  addiu       $a0, $a0, 0x63E8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8B30u, 0x2C9180u, 0x2C9188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9188u;
label_2c9188:
    // 0x2c9188: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2c9188u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c918c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c918cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9190: 0xc190256  jal         func_640958
    ctx->pc = 0x2C9190u;
    SET_GPR_U32(ctx, 31, 0x2C9198u);
    ctx->pc = 0x2C9194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9190u;
    // 0x2c9194: 0x2405001a  addiu       $a1, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x2C9190u, 0x2C9198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9198u;
label_2c9198:
    // 0x2c9198: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2c9198u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c919c: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x2c919cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x2c91a0: 0xc190256  jal         func_640958
    ctx->pc = 0x2C91A0u;
    SET_GPR_U32(ctx, 31, 0x2C91A8u);
    ctx->pc = 0x2C91A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C91A0u;
    // 0x2c91a4: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x2C91A0u, 0x2C91A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C91A8u;
label_2c91a8:
    // 0x2c91a8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2c91a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c91ac: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c91acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c91b0: 0xc190256  jal         func_640958
    ctx->pc = 0x2C91B0u;
    SET_GPR_U32(ctx, 31, 0x2C91B8u);
    ctx->pc = 0x2C91B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C91B0u;
    // 0x2c91b4: 0x2405001b  addiu       $a1, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x2C91B0u, 0x2C91B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C91B8u;
label_2c91b8:
    // 0x2c91b8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2c91b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c91bc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2c91bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c91c0: 0xc190256  jal         func_640958
    ctx->pc = 0x2C91C0u;
    SET_GPR_U32(ctx, 31, 0x2C91C8u);
    ctx->pc = 0x2C91C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C91C0u;
    // 0x2c91c4: 0x2405001b  addiu       $a1, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x2C91C0u, 0x2C91C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C91C8u;
label_2c91c8:
    // 0x2c91c8: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x2c91c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c91cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c91ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c91d0: 0x8fa60028  lw          $a2, 0x28($sp)
    ctx->pc = 0x2c91d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2c91d4: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x2c91d4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2c91d8: 0xc0b22cc  jal         func_2C8B30
    ctx->pc = 0x2C91D8u;
    SET_GPR_U32(ctx, 31, 0x2C91E0u);
    ctx->pc = 0x2C91DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C91D8u;
    // 0x2c91dc: 0x8fa8002c  lw          $t0, 0x2C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8B30u, 0x2C91D8u, 0x2C91E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C91E0u;
label_2c91e0:
    // 0x2c91e0: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x2c91e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x2c91e4: 0xc0b22cc  jal         func_2C8B30
    ctx->pc = 0x2C91E4u;
    SET_GPR_U32(ctx, 31, 0x2C91ECu);
    ctx->pc = 0x2C91E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C91E4u;
    // 0x2c91e8: 0x248463f8  addiu       $a0, $a0, 0x63F8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8B30u, 0x2C91E4u, 0x2C91ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C91ECu;
label_2c91ec:
    // 0x2c91ec: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2c91ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c91f0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c91f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c91f4: 0xc190256  jal         func_640958
    ctx->pc = 0x2C91F4u;
    SET_GPR_U32(ctx, 31, 0x2C91FCu);
    ctx->pc = 0x2C91F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C91F4u;
    // 0x2c91f8: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x2C91F4u, 0x2C91FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C91FCu;
label_2c91fc:
    // 0x2c91fc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2c91fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9200: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2c9200u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9204: 0xc190256  jal         func_640958
    ctx->pc = 0x2C9204u;
    SET_GPR_U32(ctx, 31, 0x2C920Cu);
    ctx->pc = 0x2C9208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9204u;
    // 0x2c9208: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x2C9204u, 0x2C920Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C920Cu;
label_2c920c:
    // 0x2c920c: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x2c920cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2c9210: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2c9210u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9214: 0xc0b22cc  jal         func_2C8B30
    ctx->pc = 0x2C9214u;
    SET_GPR_U32(ctx, 31, 0x2C921Cu);
    ctx->pc = 0x2C9218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9214u;
    // 0x2c9218: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8B30u, 0x2C9214u, 0x2C921Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C921Cu;
label_2c921c:
    // 0x2c921c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x2c921cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2c9220: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x2c9220u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2c9224: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x2c9224u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2c9228: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x2c9228u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2c922c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x2c922cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2c9230: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2c9230u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2c9234: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x2c9234u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c9238: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2c9238u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c923c: 0x3e00008  jr          $ra
    ctx->pc = 0x2C923Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C9240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C923Cu;
        // 0x2c9240: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C923Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C9244u;
    // 0x2c9244: 0x0  nop
    ctx->pc = 0x2c9244u;
    // NOP
}
