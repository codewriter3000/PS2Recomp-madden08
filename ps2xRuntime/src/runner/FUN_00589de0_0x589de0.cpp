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

// Function: FUN_00589de0
// Address: 0x589de0 - 0x58a1c8
void FUN_00589de0_0x589de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00589de0_0x589de0");
#endif

    switch (ctx->pc) {
        case 0x589e24u: goto label_589e24;
        case 0x589e70u: goto label_589e70;
        case 0x589e78u: goto label_589e78;
        case 0x589e88u: goto label_589e88;
        case 0x589e90u: goto label_589e90;
        case 0x589ea0u: goto label_589ea0;
        case 0x589ea8u: goto label_589ea8;
        case 0x589eb0u: goto label_589eb0;
        case 0x589ec0u: goto label_589ec0;
        case 0x589ec8u: goto label_589ec8;
        case 0x589ed0u: goto label_589ed0;
        case 0x589ed8u: goto label_589ed8;
        case 0x589ee8u: goto label_589ee8;
        case 0x589ef4u: goto label_589ef4;
        case 0x589efcu: goto label_589efc;
        case 0x589f60u: goto label_589f60;
        case 0x589f70u: goto label_589f70;
        case 0x589f7cu: goto label_589f7c;
        case 0x589f98u: goto label_589f98;
        case 0x589fa8u: goto label_589fa8;
        case 0x589fb8u: goto label_589fb8;
        case 0x589fe0u: goto label_589fe0;
        case 0x589fe8u: goto label_589fe8;
        case 0x589ffcu: goto label_589ffc;
        case 0x58a01cu: goto label_58a01c;
        case 0x58a038u: goto label_58a038;
        case 0x58a054u: goto label_58a054;
        case 0x58a06cu: goto label_58a06c;
        case 0x58a07cu: goto label_58a07c;
        case 0x58a0a0u: goto label_58a0a0;
        case 0x58a0a8u: goto label_58a0a8;
        case 0x58a0b4u: goto label_58a0b4;
        case 0x58a0c4u: goto label_58a0c4;
        case 0x58a0ccu: goto label_58a0cc;
        case 0x58a118u: goto label_58a118;
        case 0x58a14cu: goto label_58a14c;
        case 0x58a16cu: goto label_58a16c;
        case 0x58a18cu: goto label_58a18c;
        default: break;
    }

    ctx->pc = 0x589de0u;

    // 0x589de0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x589de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x589de4: 0x8f8295d8  lw          $v0, -0x6A28($gp)
    ctx->pc = 0x589de4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940120)));
    // 0x589de8: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x589de8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x589dec: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x589decu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x589df0: 0x3093ffff  andi        $s3, $a0, 0xFFFF
    ctx->pc = 0x589df0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x589df4: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x589df4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x589df8: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x589df8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x589dfc: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x589dfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x589e00: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x589e00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x589e04: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x589e04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x589e08: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x589e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x589e0c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x589e0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x589e10: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x589E10u;
    {
        const bool branch_taken_0x589e10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x589E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589E10u;
        // 0x589e14: 0xe7b400c0  swc1        $f20, 0xC0($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x589e10) {
            ctx->pc = 0x589E5Cu;
            goto label_589e5c;
        }
    }
    ctx->pc = 0x589E18u;
    // 0x589e18: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x589e18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x589e1c: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x589E1Cu;
    SET_GPR_U32(ctx, 31, 0x589E24u);
    ctx->pc = 0x589E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x589E1Cu;
    // 0x589e20: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x589E1Cu, 0x589E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589E24u;
label_589e24:
    // 0x589e24: 0x3c03008c  lui         $v1, 0x8C
    ctx->pc = 0x589e24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
    // 0x589e28: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x589e28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x589e2c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x589e2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x589e30: 0x2406001f  addiu       $a2, $zero, 0x1F
    ctx->pc = 0x589e30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x589e34: 0x24638980  addiu       $v1, $v1, -0x7680
    ctx->pc = 0x589e34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936960));
    // 0x589e38: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x589e38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x589e3c: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x589e3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x589e40: 0xac430014  sw          $v1, 0x14($v0)
    ctx->pc = 0x589e40u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
    // 0x589e44: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x589e44u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x589e48: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x589e48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x589e4c: 0xac45000c  sw          $a1, 0xC($v0)
    ctx->pc = 0x589e4cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 5));
    // 0x589e50: 0xac460010  sw          $a2, 0x10($v0)
    ctx->pc = 0x589e50u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 6));
    // 0x589e54: 0xaf8295d8  sw          $v0, -0x6A28($gp)
    ctx->pc = 0x589e54u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940120), GPR_U32(ctx, 2));
    // 0x589e58: 0xac460004  sw          $a2, 0x4($v0)
    ctx->pc = 0x589e58u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 6));
label_589e5c:
    // 0x589e5c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x589e5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x589e60: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x589e60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x589e64: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x589e64u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x589e68: 0xc1629ea  jal         func_58A7A8
    ctx->pc = 0x589E68u;
    SET_GPR_U32(ctx, 31, 0x589E70u);
    ctx->pc = 0x589E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x589E68u;
    // 0x589e6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58A7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58A7A8u, 0x589E68u, 0x589E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589E70u;
label_589e70:
    // 0x589e70: 0xc15070a  jal         func_541C28
    ctx->pc = 0x589E70u;
    SET_GPR_U32(ctx, 31, 0x589E78u);
    ctx->pc = 0x589E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x589E70u;
    // 0x589e74: 0xa79395c0  sh          $s3, -0x6A40($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294940096), (uint16_t)GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x541C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x541C28u, 0x589E70u, 0x589E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589E78u;
label_589e78:
    // 0x589e78: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x589e78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x589e7c: 0x24a56598  addiu       $a1, $a1, 0x6598
    ctx->pc = 0x589e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26008));
    // 0x589e80: 0xc1ea7e0  jal         func_7A9F80
    ctx->pc = 0x589E80u;
    SET_GPR_U32(ctx, 31, 0x589E88u);
    ctx->pc = 0x589E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x589E80u;
    // 0x589e84: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9F80u, 0x589E80u, 0x589E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589E88u;
label_589e88:
    // 0x589e88: 0xc12baa0  jal         func_4AEA80
    ctx->pc = 0x589E88u;
    SET_GPR_U32(ctx, 31, 0x589E90u);
    ctx->pc = 0x589E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x589E88u;
    // 0x589e8c: 0x3c100094  lui         $s0, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AEA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AEA80u, 0x589E88u, 0x589E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589E90u;
label_589e90:
    // 0x589e90: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x589e90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x589e94: 0x24a56300  addiu       $a1, $a1, 0x6300
    ctx->pc = 0x589e94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25344));
    // 0x589e98: 0xc1ea7e0  jal         func_7A9F80
    ctx->pc = 0x589E98u;
    SET_GPR_U32(ctx, 31, 0x589EA0u);
    ctx->pc = 0x589E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x589E98u;
    // 0x589e9c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9F80u, 0x589E98u, 0x589EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589EA0u;
label_589ea0:
    // 0x589ea0: 0xc12b9f0  jal         func_4AE7C0
    ctx->pc = 0x589EA0u;
    SET_GPR_U32(ctx, 31, 0x589EA8u);
    ctx->pc = 0x589EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x589EA0u;
    // 0x589ea4: 0x261084e0  addiu       $s0, $s0, -0x7B20 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294935776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AE7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AE7C0u, 0x589EA0u, 0x589EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589EA8u;
label_589ea8:
    // 0x589ea8: 0xc12c98e  jal         func_4B2638
    ctx->pc = 0x589EA8u;
    SET_GPR_U32(ctx, 31, 0x589EB0u);
    ctx->pc = 0x4B2638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B2638u, 0x589EA8u, 0x589EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589EB0u;
label_589eb0:
    // 0x589eb0: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x589eb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x589eb4: 0x24a56330  addiu       $a1, $a1, 0x6330
    ctx->pc = 0x589eb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25392));
    // 0x589eb8: 0xc1ea7e0  jal         func_7A9F80
    ctx->pc = 0x589EB8u;
    SET_GPR_U32(ctx, 31, 0x589EC0u);
    ctx->pc = 0x589EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x589EB8u;
    // 0x589ebc: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9F80u, 0x589EB8u, 0x589EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589EC0u;
label_589ec0:
    // 0x589ec0: 0xc12c8ca  jal         func_4B2328
    ctx->pc = 0x589EC0u;
    SET_GPR_U32(ctx, 31, 0x589EC8u);
    ctx->pc = 0x4B2328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B2328u, 0x589EC0u, 0x589EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589EC8u;
label_589ec8:
    // 0x589ec8: 0xc130350  jal         func_4C0D40
    ctx->pc = 0x589EC8u;
    SET_GPR_U32(ctx, 31, 0x589ED0u);
    ctx->pc = 0x589ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x589EC8u;
    // 0x589ecc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C0D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C0D40u, 0x589EC8u, 0x589ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589ED0u;
label_589ed0:
    // 0x589ed0: 0xc1c2648  jal         func_709920
    ctx->pc = 0x589ED0u;
    SET_GPR_U32(ctx, 31, 0x589ED8u);
    ctx->pc = 0x589ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x589ED0u;
    // 0x589ed4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709920u, 0x589ED0u, 0x589ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589ED8u;
label_589ed8:
    // 0x589ed8: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x589ed8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x589edc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x589edcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x589ee0: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x589EE0u;
    SET_GPR_U32(ctx, 31, 0x589EE8u);
    ctx->pc = 0x589EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x589EE0u;
    // 0x589ee4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x589EE0u, 0x589EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589EE8u;
label_589ee8:
    // 0x589ee8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x589ee8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x589eec: 0xc1ec2a8  jal         func_7B0AA0
    ctx->pc = 0x589EECu;
    SET_GPR_U32(ctx, 31, 0x589EF4u);
    ctx->pc = 0x589EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x589EECu;
    // 0x589ef0: 0xaf8295cc  sw          $v0, -0x6A34($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940108), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0AA0u, 0x589EECu, 0x589EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589EF4u;
label_589ef4:
    // 0x589ef4: 0xc162570  jal         func_5895C0
    ctx->pc = 0x589EF4u;
    SET_GPR_U32(ctx, 31, 0x589EFCu);
    ctx->pc = 0x589EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x589EF4u;
    // 0x589ef8: 0x8f8495cc  lw          $a0, -0x6A34($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940108)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5895C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5895C0u, 0x589EF4u, 0x589EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589EFCu;
label_589efc:
    // 0x589efc: 0x8f8595cc  lw          $a1, -0x6A34($gp)
    ctx->pc = 0x589efcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940108)));
    // 0x589f00: 0x3c060092  lui         $a2, 0x92
    ctx->pc = 0x589f00u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)146 << 16));
    // 0x589f04: 0x24c7d9e0  addiu       $a3, $a2, -0x2620
    ctx->pc = 0x589f04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957536));
    // 0x589f08: 0x3c080092  lui         $t0, 0x92
    ctx->pc = 0x589f08u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)146 << 16));
    // 0x589f0c: 0x84a3046a  lh          $v1, 0x46A($a1)
    ctx->pc = 0x589f0cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 1130)));
    // 0x589f10: 0x2509d9d0  addiu       $t1, $t0, -0x2630
    ctx->pc = 0x589f10u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 8), 4294957520));
    // 0x589f14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x589f14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x589f18: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x589f18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x589f1c: 0xacc3d9e0  sw          $v1, -0x2620($a2)
    ctx->pc = 0x589f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4294957536), GPR_U32(ctx, 3));
    // 0x589f20: 0x84a2046c  lh          $v0, 0x46C($a1)
    ctx->pc = 0x589f20u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 1132)));
    // 0x589f24: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x589f24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x589f28: 0xace20004  sw          $v0, 0x4($a3)
    ctx->pc = 0x589f28u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 2));
    // 0x589f2c: 0x84a3046e  lh          $v1, 0x46E($a1)
    ctx->pc = 0x589f2cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 1134)));
    // 0x589f30: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x589f30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x589f34: 0xace30008  sw          $v1, 0x8($a3)
    ctx->pc = 0x589f34u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 3));
    // 0x589f38: 0x84a2048e  lh          $v0, 0x48E($a1)
    ctx->pc = 0x589f38u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 1166)));
    // 0x589f3c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x589f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x589f40: 0xad02d9d0  sw          $v0, -0x2630($t0)
    ctx->pc = 0x589f40u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4294957520), GPR_U32(ctx, 2));
    // 0x589f44: 0x84a30490  lh          $v1, 0x490($a1)
    ctx->pc = 0x589f44u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 1168)));
    // 0x589f48: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x589f48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x589f4c: 0xad230004  sw          $v1, 0x4($t1)
    ctx->pc = 0x589f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 3));
    // 0x589f50: 0x84a20492  lh          $v0, 0x492($a1)
    ctx->pc = 0x589f50u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 1170)));
    // 0x589f54: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x589f54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x589f58: 0xc1c2648  jal         func_709920
    ctx->pc = 0x589F58u;
    SET_GPR_U32(ctx, 31, 0x589F60u);
    ctx->pc = 0x589F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x589F58u;
    // 0x589f5c: 0xad220008  sw          $v0, 0x8($t1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709920u, 0x589F58u, 0x589F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589F60u;
label_589f60:
    // 0x589f60: 0x2405001d  addiu       $a1, $zero, 0x1D
    ctx->pc = 0x589f60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x589f64: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x589f64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x589f68: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x589F68u;
    SET_GPR_U32(ctx, 31, 0x589F70u);
    ctx->pc = 0x589F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x589F68u;
    // 0x589f6c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x589F68u, 0x589F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589F70u;
label_589f70:
    // 0x589f70: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x589f70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x589f74: 0xc1ec2a8  jal         func_7B0AA0
    ctx->pc = 0x589F74u;
    SET_GPR_U32(ctx, 31, 0x589F7Cu);
    ctx->pc = 0x589F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x589F74u;
    // 0x589f78: 0xaf8295d0  sw          $v0, -0x6A30($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940112), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0AA0u, 0x589F74u, 0x589F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589F7Cu;
label_589f7c:
    // 0x589f7c: 0x8f8395d0  lw          $v1, -0x6A30($gp)
    ctx->pc = 0x589f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940112)));
    // 0x589f80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x589f80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x589f84: 0x24620010  addiu       $v0, $v1, 0x10
    ctx->pc = 0x589f84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x589f88: 0xe4540004  swc1        $f20, 0x4($v0)
    ctx->pc = 0x589f88u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x589f8c: 0xe4540008  swc1        $f20, 0x8($v0)
    ctx->pc = 0x589f8cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x589f90: 0xc1c2648  jal         func_709920
    ctx->pc = 0x589F90u;
    SET_GPR_U32(ctx, 31, 0x589F98u);
    ctx->pc = 0x589F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x589F90u;
    // 0x589f94: 0xe4740010  swc1        $f20, 0x10($v1) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x709920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709920u, 0x589F90u, 0x589F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589F98u;
label_589f98:
    // 0x589f98: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x589f98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x589f9c: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x589f9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x589fa0: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x589FA0u;
    SET_GPR_U32(ctx, 31, 0x589FA8u);
    ctx->pc = 0x589FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x589FA0u;
    // 0x589fa4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x589FA0u, 0x589FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589FA8u;
label_589fa8:
    // 0x589fa8: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x589fa8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x589fac: 0xac226d44  sw          $v0, 0x6D44($at)
    ctx->pc = 0x589facu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x906D44u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x906D44u, _value); } while (0);
    // 0x589fb0: 0xc1ec2a8  jal         func_7B0AA0
    ctx->pc = 0x589FB0u;
    SET_GPR_U32(ctx, 31, 0x589FB8u);
    ctx->pc = 0x589FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x589FB0u;
    // 0x589fb4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0AA0u, 0x589FB0u, 0x589FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589FB8u;
label_589fb8:
    // 0x589fb8: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x589fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x589fbc: 0x8c636d44  lw          $v1, 0x6D44($v1)
    ctx->pc = 0x589fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x906D44u));
    // 0x589fc0: 0x24620010  addiu       $v0, $v1, 0x10
    ctx->pc = 0x589fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x589fc4: 0xe4540004  swc1        $f20, 0x4($v0)
    ctx->pc = 0x589fc4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x589fc8: 0xe4540008  swc1        $f20, 0x8($v0)
    ctx->pc = 0x589fc8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x589fcc: 0xe4740010  swc1        $f20, 0x10($v1)
    ctx->pc = 0x589fccu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 16), bits); }
    // 0x589fd0: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x589fd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x589fd4: 0x8ca56d44  lw          $a1, 0x6D44($a1)
    ctx->pc = 0x589fd4u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x906D44u));
    // 0x589fd8: 0xc1ec2f4  jal         func_7B0BD0
    ctx->pc = 0x589FD8u;
    SET_GPR_U32(ctx, 31, 0x589FE0u);
    ctx->pc = 0x589FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x589FD8u;
    // 0x589fdc: 0x8f8495d0  lw          $a0, -0x6A30($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0BD0u, 0x589FD8u, 0x589FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589FE0u;
label_589fe0:
    // 0x589fe0: 0xc1c2648  jal         func_709920
    ctx->pc = 0x589FE0u;
    SET_GPR_U32(ctx, 31, 0x589FE8u);
    ctx->pc = 0x589FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x589FE0u;
    // 0x589fe4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709920u, 0x589FE0u, 0x589FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589FE8u;
label_589fe8:
    // 0x589fe8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x589fe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x589fec: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x589fecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x589ff0: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x589ff0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x589ff4: 0xc123b4c  jal         func_48ED30
    ctx->pc = 0x589FF4u;
    SET_GPR_U32(ctx, 31, 0x589FFCu);
    ctx->pc = 0x589FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x589FF4u;
    // 0x589ff8: 0x2405001a  addiu       $a1, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48ED30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48ED30u, 0x589FF4u, 0x589FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589FFCu;
label_589ffc:
    // 0x589ffc: 0x8f8595cc  lw          $a1, -0x6A34($gp)
    ctx->pc = 0x589ffcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940108)));
    // 0x58a000: 0x3c06008c  lui         $a2, 0x8C
    ctx->pc = 0x58a000u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)140 << 16));
    // 0x58a004: 0x3c070090  lui         $a3, 0x90
    ctx->pc = 0x58a004u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)144 << 16));
    // 0x58a008: 0x24c68930  addiu       $a2, $a2, -0x76D0
    ctx->pc = 0x58a008u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294936880));
    // 0x58a00c: 0x24e76d58  addiu       $a3, $a3, 0x6D58
    ctx->pc = 0x58a00cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 27992));
    // 0x58a010: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x58a010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58a014: 0xc123bb4  jal         func_48EED0
    ctx->pc = 0x58A014u;
    SET_GPR_U32(ctx, 31, 0x58A01Cu);
    ctx->pc = 0x58A018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58A014u;
    // 0x58a018: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48EED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48EED0u, 0x58A014u, 0x58A01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A01Cu;
label_58a01c:
    // 0x58a01c: 0x3c06008c  lui         $a2, 0x8C
    ctx->pc = 0x58a01cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)140 << 16));
    // 0x58a020: 0x8f8595cc  lw          $a1, -0x6A34($gp)
    ctx->pc = 0x58a020u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940108)));
    // 0x58a024: 0x24c68940  addiu       $a2, $a2, -0x76C0
    ctx->pc = 0x58a024u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294936896));
    // 0x58a028: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x58a028u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x58a02c: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x58a02cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58a030: 0xc123bb4  jal         func_48EED0
    ctx->pc = 0x58A030u;
    SET_GPR_U32(ctx, 31, 0x58A038u);
    ctx->pc = 0x58A034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58A030u;
    // 0x58a034: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48EED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48EED0u, 0x58A030u, 0x58A038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A038u;
label_58a038:
    // 0x58a038: 0x3c06008c  lui         $a2, 0x8C
    ctx->pc = 0x58a038u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)140 << 16));
    // 0x58a03c: 0x8f8595cc  lw          $a1, -0x6A34($gp)
    ctx->pc = 0x58a03cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940108)));
    // 0x58a040: 0x24c68950  addiu       $a2, $a2, -0x76B0
    ctx->pc = 0x58a040u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294936912));
    // 0x58a044: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x58a044u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x58a048: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x58a048u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58a04c: 0xc123bb4  jal         func_48EED0
    ctx->pc = 0x58A04Cu;
    SET_GPR_U32(ctx, 31, 0x58A054u);
    ctx->pc = 0x58A050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58A04Cu;
    // 0x58a050: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48EED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48EED0u, 0x58A04Cu, 0x58A054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A054u;
label_58a054:
    // 0x58a054: 0x27a40024  addiu       $a0, $sp, 0x24
    ctx->pc = 0x58a054u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x58a058: 0x27a50028  addiu       $a1, $sp, 0x28
    ctx->pc = 0x58a058u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x58a05c: 0x27a6002c  addiu       $a2, $sp, 0x2C
    ctx->pc = 0x58a05cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x58a060: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x58a060u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x58a064: 0xc162646  jal         func_589918
    ctx->pc = 0x58A064u;
    SET_GPR_U32(ctx, 31, 0x58A06Cu);
    ctx->pc = 0x58A068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58A064u;
    // 0x58a068: 0x27a80020  addiu       $t0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x589918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x589918u, 0x58A064u, 0x58A06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A06Cu;
label_58a06c:
    // 0x58a06c: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x58a06cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x58a070: 0x26108530  addiu       $s0, $s0, -0x7AD0
    ctx->pc = 0x58a070u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294935856));
    // 0x58a074: 0xc1c26f6  jal         func_709BD8
    ctx->pc = 0x58A074u;
    SET_GPR_U32(ctx, 31, 0x58A07Cu);
    ctx->pc = 0x58A078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58A074u;
    // 0x58a078: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709BD8u, 0x58A074u, 0x58A07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A07Cu;
label_58a07c:
    // 0x58a07c: 0x8fa9002c  lw          $t1, 0x2C($sp)
    ctx->pc = 0x58a07cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x58a080: 0x278695d0  addiu       $a2, $gp, -0x6A30
    ctx->pc = 0x58a080u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940112));
    // 0x58a084: 0x8faa0030  lw          $t2, 0x30($sp)
    ctx->pc = 0x58a084u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x58a088: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x58a088u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58a08c: 0x93ab0020  lbu         $t3, 0x20($sp)
    ctx->pc = 0x58a08cu;
    SET_GPR_U32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x58a090: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x58a090u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x58a094: 0x8fa80028  lw          $t0, 0x28($sp)
    ctx->pc = 0x58a094u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x58a098: 0xc162a64  jal         func_58A990
    ctx->pc = 0x58A098u;
    SET_GPR_U32(ctx, 31, 0x58A0A0u);
    ctx->pc = 0x58A09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58A098u;
    // 0x58a09c: 0x8f8595cc  lw          $a1, -0x6A34($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940108)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58A990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58A990u, 0x58A098u, 0x58A0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A0A0u;
label_58a0a0:
    // 0x58a0a0: 0xc1c26f6  jal         func_709BD8
    ctx->pc = 0x58A0A0u;
    SET_GPR_U32(ctx, 31, 0x58A0A8u);
    ctx->pc = 0x58A0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58A0A0u;
    // 0x58a0a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709BD8u, 0x58A0A0u, 0x58A0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A0A8u;
label_58a0a8:
    // 0x58a0a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x58a0a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58a0ac: 0xc1dc072  jal         func_7701C8
    ctx->pc = 0x58A0ACu;
    SET_GPR_U32(ctx, 31, 0x58A0B4u);
    ctx->pc = 0x58A0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58A0ACu;
    // 0x58a0b0: 0x24050027  addiu       $a1, $zero, 0x27 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7701C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7701C8u, 0x58A0ACu, 0x58A0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A0B4u;
label_58a0b4:
    // 0x58a0b4: 0x132080  sll         $a0, $s3, 2
    ctx->pc = 0x58a0b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x58a0b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x58a0b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58a0bc: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x58A0BCu;
    SET_GPR_U32(ctx, 31, 0x58A0C4u);
    ctx->pc = 0x58A0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58A0BCu;
    // 0x58a0c0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x58A0BCu, 0x58A0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A0C4u;
label_58a0c4:
    // 0x58a0c4: 0xc1f808e  jal         func_7E0238
    ctx->pc = 0x58A0C4u;
    SET_GPR_U32(ctx, 31, 0x58A0CCu);
    ctx->pc = 0x58A0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58A0C4u;
    // 0x58a0c8: 0xaf8295bc  sw          $v0, -0x6A44($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940092), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x58A0C4u, 0x58A0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A0CCu;
label_58a0cc:
    // 0x58a0cc: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x58a0ccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58a0d0: 0x8f8295bc  lw          $v0, -0x6A44($gp)
    ctx->pc = 0x58a0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940092)));
    // 0x58a0d4: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x58A0D4u;
    {
        const bool branch_taken_0x58a0d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58A0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A0D4u;
        // 0x58a0d8: 0x8f8595cc  lw          $a1, -0x6A34($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940108)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58a0d4) {
            ctx->pc = 0x58A198u;
            goto label_58a198;
        }
    }
    ctx->pc = 0x58A0DCu;
    // 0x58a0dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x58a0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x58a0e0: 0x8f8495d0  lw          $a0, -0x6A30($gp)
    ctx->pc = 0x58a0e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940112)));
    // 0x58a0e4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x58a0e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58a0e8: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x58a0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x58a0ec: 0x8c636d44  lw          $v1, 0x6D44($v1)
    ctx->pc = 0x58a0ecu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x906D44u));
    // 0x58a0f0: 0xa7a20002  sh          $v0, 0x2($sp)
    ctx->pc = 0x58a0f0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x58a0f4: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x58a0f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x58a0f8: 0xafa4000c  sw          $a0, 0xC($sp)
    ctx->pc = 0x58a0f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 4));
    // 0x58a0fc: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x58a0fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x58a100: 0xa7a00000  sh          $zero, 0x0($sp)
    ctx->pc = 0x58a100u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x58a104: 0x12600024  beqz        $s3, . + 4 + (0x24 << 2)
    ctx->pc = 0x58A104u;
    {
        const bool branch_taken_0x58a104 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x58A108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A104u;
        // 0x58a108: 0xa3a00007  sb          $zero, 0x7($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 7), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58a104) {
            ctx->pc = 0x58A198u;
            goto label_58a198;
        }
    }
    ctx->pc = 0x58A10Cu;
    // 0x58a10c: 0x2412000b  addiu       $s2, $zero, 0xB
    ctx->pc = 0x58a10cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x58a110: 0x3c140090  lui         $s4, 0x90
    ctx->pc = 0x58a110u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)144 << 16));
    // 0x58a114: 0x232001a  div         $zero, $s1, $s2
    ctx->pc = 0x58a114u;
    { int32_t divisor = GPR_S32(ctx, 18);    int32_t dividend = GPR_S32(ctx, 17);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_58a118:
    // 0x58a118: 0x52400001  beql        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x58A118u;
    {
        const bool branch_taken_0x58a118 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x58a118) {
            ctx->pc = 0x58A11Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58A118u;
            // 0x58a11c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x58A120u;
            goto label_58a120;
        }
    }
    ctx->pc = 0x58A120u;
label_58a120:
    // 0x58a120: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x58a120u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58a124: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x58a124u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58a128: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x58a128u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58a12c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x58a12cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58a130: 0x118080  sll         $s0, $s1, 2
    ctx->pc = 0x58a130u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x58a134: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x58a134u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x58a138: 0x1012  mflo        $v0
    ctx->pc = 0x58a138u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x58a13c: 0x1810  mfhi        $v1
    ctx->pc = 0x58a13cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x58a140: 0xa3a20004  sb          $v0, 0x4($sp)
    ctx->pc = 0x58a140u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 2));
    // 0x58a144: 0xc1f35b4  jal         func_7CD6D0
    ctx->pc = 0x58A144u;
    SET_GPR_U32(ctx, 31, 0x58A14Cu);
    ctx->pc = 0x58A148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58A144u;
    // 0x58a148: 0xa3a30005  sb          $v1, 0x5($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 5), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD6D0u, 0x58A144u, 0x58A14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A14Cu;
label_58a14c:
    // 0x58a14c: 0x8f8395bc  lw          $v1, -0x6A44($gp)
    ctx->pc = 0x58a14cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940092)));
    // 0x58a150: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x58a150u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x58a154: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x58a154u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x58a158: 0x93a40004  lbu         $a0, 0x4($sp)
    ctx->pc = 0x58a158u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x58a15c: 0x93a20005  lbu         $v0, 0x5($sp)
    ctx->pc = 0x58a15cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 5)));
    // 0x58a160: 0x922018  mult        $a0, $a0, $s2
    ctx->pc = 0x58a160u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x58a164: 0xc1633f0  jal         func_58CFC0
    ctx->pc = 0x58A164u;
    SET_GPR_U32(ctx, 31, 0x58A16Cu);
    ctx->pc = 0x58A168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58A164u;
    // 0x58a168: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58CFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58CFC0u, 0x58A164u, 0x58A16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A16Cu;
label_58a16c:
    // 0x58a16c: 0x8f8495bc  lw          $a0, -0x6A44($gp)
    ctx->pc = 0x58a16cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940092)));
    // 0x58a170: 0x26856d60  addiu       $a1, $s4, 0x6D60
    ctx->pc = 0x58a170u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 28000));
    // 0x58a174: 0x2048021  addu        $s0, $s0, $a0
    ctx->pc = 0x58a174u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x58a178: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x58a178u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x58a17c: 0xac620f18  sw          $v0, 0xF18($v1)
    ctx->pc = 0x58a17cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 3864), GPR_U32(ctx, 2));
    // 0x58a180: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x58a180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x58a184: 0xc16341e  jal         func_58D078
    ctx->pc = 0x58A184u;
    SET_GPR_U32(ctx, 31, 0x58A18Cu);
    ctx->pc = 0x58A188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58A184u;
    // 0x58a188: 0x8c440f18  lw          $a0, 0xF18($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 3864)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58D078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58D078u, 0x58A184u, 0x58A18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A18Cu;
label_58a18c:
    // 0x58a18c: 0x233102a  slt         $v0, $s1, $s3
    ctx->pc = 0x58a18cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x58a190: 0x5440ffe1  bnel        $v0, $zero, . + 4 + (-0x1F << 2)
    ctx->pc = 0x58A190u;
    {
        const bool branch_taken_0x58a190 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x58a190) {
            ctx->pc = 0x58A194u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58A190u;
            // 0x58a194: 0x232001a  div         $zero, $s1, $s2 (Delay Slot)
            { int32_t divisor = GPR_S32(ctx, 18);    int32_t dividend = GPR_S32(ctx, 17);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
            ctx->in_delay_slot = false;
            ctx->pc = 0x58A118u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_58a118;
        }
    }
    ctx->pc = 0x58A198u;
label_58a198:
    // 0x58a198: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x58a198u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58a19c: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x58a19cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x58a1a0: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x58a1a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x58a1a4: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x58a1a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x58a1a8: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x58a1a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x58a1ac: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x58a1acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x58a1b0: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x58a1b0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x58a1b4: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x58a1b4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x58a1b8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x58a1b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x58a1bc: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x58a1bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x58a1c0: 0x3e00008  jr          $ra
    ctx->pc = 0x58A1C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58A1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A1C0u;
        // 0x58a1c4: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58A1C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58A1C8u;
}
