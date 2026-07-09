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

// Function: FUN_00278db8
// Address: 0x278db8 - 0x278fd8
void FUN_00278db8_0x278db8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00278db8_0x278db8");
#endif

    switch (ctx->pc) {
        case 0x278e00u: goto label_278e00;
        case 0x278e30u: goto label_278e30;
        case 0x278e64u: goto label_278e64;
        case 0x278e8cu: goto label_278e8c;
        case 0x278eb4u: goto label_278eb4;
        case 0x278ee8u: goto label_278ee8;
        case 0x278f18u: goto label_278f18;
        case 0x278f34u: goto label_278f34;
        case 0x278f64u: goto label_278f64;
        case 0x278f74u: goto label_278f74;
        case 0x278f84u: goto label_278f84;
        case 0x278fa0u: goto label_278fa0;
        case 0x278fa8u: goto label_278fa8;
        default: break;
    }

    ctx->pc = 0x278db8u;

    // 0x278db8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x278db8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x278dbc: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x278dbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x278dc0: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x278dc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x278dc4: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x278dc4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x278dc8: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x278dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x278dcc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x278dccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278dd0: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x278dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x278dd4: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x278dd4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278dd8: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x278dd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x278ddc: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x278ddcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278de0: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x278de0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278de4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x278de4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278de8: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x278de8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x278dec: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x278decu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x278df0: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x278df0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x278df4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x278df4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x278df8: 0xc09e2d4  jal         func_278B50
    ctx->pc = 0x278DF8u;
    SET_GPR_U32(ctx, 31, 0x278E00u);
    ctx->pc = 0x278DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278DF8u;
    // 0x278dfc: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x278B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x278B50u, 0x278DF8u, 0x278E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278E00u;
label_278e00:
    // 0x278e00: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x278e00u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278e04: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x278e04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x278e08: 0x24a503a8  addiu       $a1, $a1, 0x3A8
    ctx->pc = 0x278e08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 936));
    // 0x278e0c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x278e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x278e10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x278e10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278e14: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x278e14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x278e18: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x278e18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x278e1c: 0x27a80018  addiu       $t0, $sp, 0x18
    ctx->pc = 0x278e1cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x278e20: 0x27a9001c  addiu       $t1, $sp, 0x1C
    ctx->pc = 0x278e20u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x278e24: 0x27aa0020  addiu       $t2, $sp, 0x20
    ctx->pc = 0x278e24u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x278e28: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x278E28u;
    SET_GPR_U32(ctx, 31, 0x278E30u);
    ctx->pc = 0x278E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278E28u;
    // 0x278e2c: 0x240582d  daddu       $t3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x278E28u, 0x278E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278E30u;
label_278e30:
    // 0x278e30: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x278E30u;
    {
        const bool branch_taken_0x278e30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x278E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278E30u;
        // 0x278e34: 0x8f85f13c  lw          $a1, -0xEC4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278e30) {
            ctx->pc = 0x278EB8u;
            goto label_278eb8;
        }
    }
    ctx->pc = 0x278E38u;
    // 0x278e38: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x278e38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x278e3c: 0x3410ffff  ori         $s0, $zero, 0xFFFF
    ctx->pc = 0x278e3cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x278e40: 0x1450000a  bne         $v0, $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x278E40u;
    {
        const bool branch_taken_0x278e40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x278E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278E40u;
        // 0x278e44: 0x8fa20018  lw          $v0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278e40) {
            ctx->pc = 0x278E6Cu;
            goto label_278e6c;
        }
    }
    ctx->pc = 0x278E48u;
    // 0x278e48: 0x3c044448  lui         $a0, 0x4448
    ctx->pc = 0x278e48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17480 << 16));
    // 0x278e4c: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x278e4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x278e50: 0x8fa6001c  lw          $a2, 0x1C($sp)
    ctx->pc = 0x278e50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x278e54: 0x34847473  ori         $a0, $a0, 0x7473
    ctx->pc = 0x278e54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)29811);
    // 0x278e58: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x278e58u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x278e5c: 0xc09e30c  jal         func_278C30
    ctx->pc = 0x278E5Cu;
    SET_GPR_U32(ctx, 31, 0x278E64u);
    ctx->pc = 0x278E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278E5Cu;
    // 0x278e60: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x278C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x278C30u, 0x278E5Cu, 0x278E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278E64u;
label_278e64:
    // 0x278e64: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x278e64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x278e68: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x278e68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_278e6c:
    // 0x278e6c: 0x14500008  bne         $v0, $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x278E6Cu;
    {
        const bool branch_taken_0x278e6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x278E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278E6Cu;
        // 0x278e70: 0x3c045043  lui         $a0, 0x5043 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20547 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278e6c) {
            ctx->pc = 0x278E90u;
            goto label_278e90;
        }
    }
    ctx->pc = 0x278E74u;
    // 0x278e74: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x278e74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x278e78: 0x8fa6001c  lw          $a2, 0x1C($sp)
    ctx->pc = 0x278e78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x278e7c: 0x34847473  ori         $a0, $a0, 0x7473
    ctx->pc = 0x278e7cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)29811);
    // 0x278e80: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x278e80u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x278e84: 0xc09e30c  jal         func_278C30
    ctx->pc = 0x278E84u;
    SET_GPR_U32(ctx, 31, 0x278E8Cu);
    ctx->pc = 0x278E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278E84u;
    // 0x278e88: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x278C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x278C30u, 0x278E84u, 0x278E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278E8Cu;
label_278e8c:
    // 0x278e8c: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x278e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
label_278e90:
    // 0x278e90: 0x12600008  beqz        $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x278E90u;
    {
        const bool branch_taken_0x278e90 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x278E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278E90u;
        // 0x278e94: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278e90) {
            ctx->pc = 0x278EB4u;
            goto label_278eb4;
        }
    }
    ctx->pc = 0x278E98u;
    // 0x278e98: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x278e98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x278e9c: 0x8fa70018  lw          $a3, 0x18($sp)
    ctx->pc = 0x278e9cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x278ea0: 0x24a50438  addiu       $a1, $a1, 0x438
    ctx->pc = 0x278ea0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1080));
    // 0x278ea4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x278ea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278ea8: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x278ea8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278eac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x278EACu;
    SET_GPR_U32(ctx, 31, 0x278EB4u);
    ctx->pc = 0x278EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278EACu;
    // 0x278eb0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x278EACu, 0x278EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278EB4u;
label_278eb4:
    // 0x278eb4: 0x8f85f13c  lw          $a1, -0xEC4($gp)
    ctx->pc = 0x278eb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
label_278eb8:
    // 0x278eb8: 0x26240001  addiu       $a0, $s1, 0x1
    ctx->pc = 0x278eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x278ebc: 0x3a4303ff  xori        $v1, $s2, 0x3FF
    ctx->pc = 0x278ebcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)1023);
    // 0x278ec0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x278ec0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278ec4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x278ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x278ec8: 0x83800b  movn        $s0, $a0, $v1
    ctx->pc = 0x278ec8u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
    // 0x278ecc: 0x24060060  addiu       $a2, $zero, 0x60
    ctx->pc = 0x278eccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x278ed0: 0x8ca30014  lw          $v1, 0x14($a1)
    ctx->pc = 0x278ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x278ed4: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x278ed4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x278ed8: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x278ed8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x278edc: 0x628821  addu        $s1, $v1, $v0
    ctx->pc = 0x278edcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x278ee0: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x278EE0u;
    SET_GPR_U32(ctx, 31, 0x278EE8u);
    ctx->pc = 0x278EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278EE0u;
    // 0x278ee4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x278EE0u, 0x278EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278EE8u;
label_278ee8:
    // 0x278ee8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x278EE8u;
    {
        const bool branch_taken_0x278ee8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x278EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278EE8u;
        // 0x278eec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278ee8) {
            ctx->pc = 0x278EF8u;
            goto label_278ef8;
        }
    }
    ctx->pc = 0x278EF0u;
    // 0x278ef0: 0x1662000a  bne         $s3, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x278EF0u;
    {
        const bool branch_taken_0x278ef0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x278EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278EF0u;
        // 0x278ef4: 0x240200c0  addiu       $v0, $zero, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278ef0) {
            ctx->pc = 0x278F1Cu;
            goto label_278f1c;
        }
    }
    ctx->pc = 0x278EF8u;
label_278ef8:
    // 0x278ef8: 0x8f82f13c  lw          $v0, -0xEC4($gp)
    ctx->pc = 0x278ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
    // 0x278efc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x278efcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278f00: 0x24050060  addiu       $a1, $zero, 0x60
    ctx->pc = 0x278f00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x278f04: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x278f04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278f08: 0x8c46001c  lw          $a2, 0x1C($v0)
    ctx->pc = 0x278f08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x278f0c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x278f0cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278f10: 0xc09e11a  jal         func_278468
    ctx->pc = 0x278F10u;
    SET_GPR_U32(ctx, 31, 0x278F18u);
    ctx->pc = 0x278F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278F10u;
    // 0x278f14: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x278468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x278468u, 0x278F10u, 0x278F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278F18u;
label_278f18:
    // 0x278f18: 0x240200c0  addiu       $v0, $zero, 0xC0
    ctx->pc = 0x278f18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
label_278f1c:
    // 0x278f1c: 0x8f84f13c  lw          $a0, -0xEC4($gp)
    ctx->pc = 0x278f1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
    // 0x278f20: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x278f20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x278f24: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x278f24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x278f28: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x278f28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x278f2c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x278F2Cu;
    SET_GPR_U32(ctx, 31, 0x278F34u);
    ctx->pc = 0x278F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278F2Cu;
    // 0x278f30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x278F2Cu, 0x278F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278F34u;
label_278f34:
    // 0x278f34: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x278F34u;
    {
        const bool branch_taken_0x278f34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x278F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278F34u;
        // 0x278f38: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278f34) {
            ctx->pc = 0x278F44u;
            goto label_278f44;
        }
    }
    ctx->pc = 0x278F3Cu;
    // 0x278f3c: 0x5662000a  bnel        $s3, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x278F3Cu;
    {
        const bool branch_taken_0x278f3c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x278f3c) {
            ctx->pc = 0x278F40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x278F3Cu;
            // 0x278f40: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x278F68u;
            goto label_278f68;
        }
    }
    ctx->pc = 0x278F44u;
label_278f44:
    // 0x278f44: 0x8f82f13c  lw          $v0, -0xEC4($gp)
    ctx->pc = 0x278f44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
    // 0x278f48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x278f48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278f4c: 0x240500c0  addiu       $a1, $zero, 0xC0
    ctx->pc = 0x278f4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x278f50: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x278f50u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278f54: 0x8c460020  lw          $a2, 0x20($v0)
    ctx->pc = 0x278f54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x278f58: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x278f58u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278f5c: 0xc09e11a  jal         func_278468
    ctx->pc = 0x278F5Cu;
    SET_GPR_U32(ctx, 31, 0x278F64u);
    ctx->pc = 0x278F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278F5Cu;
    // 0x278f60: 0x24090002  addiu       $t1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x278468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x278468u, 0x278F5Cu, 0x278F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278F64u;
label_278f64:
    // 0x278f64: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x278f64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_278f68:
    // 0x278f68: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x278f68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278f6c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x278F6Cu;
    SET_GPR_U32(ctx, 31, 0x278F74u);
    ctx->pc = 0x278F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278F6Cu;
    // 0x278f70: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x278F6Cu, 0x278F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278F74u;
label_278f74:
    // 0x278f74: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x278f74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278f78: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x278f78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278f7c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x278F7Cu;
    SET_GPR_U32(ctx, 31, 0x278F84u);
    ctx->pc = 0x278F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278F7Cu;
    // 0x278f80: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x278F7Cu, 0x278F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278F84u;
label_278f84:
    // 0x278f84: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x278f84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x278f88: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x278f88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278f8c: 0x24a50488  addiu       $a1, $a1, 0x488
    ctx->pc = 0x278f8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1160));
    // 0x278f90: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x278f90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x278f94: 0x27a60024  addiu       $a2, $sp, 0x24
    ctx->pc = 0x278f94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x278f98: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x278F98u;
    SET_GPR_U32(ctx, 31, 0x278FA0u);
    ctx->pc = 0x278F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278F98u;
    // 0x278f9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x278F98u, 0x278FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278FA0u;
label_278fa0:
    // 0x278fa0: 0xc1c484a  jal         func_712128
    ctx->pc = 0x278FA0u;
    SET_GPR_U32(ctx, 31, 0x278FA8u);
    ctx->pc = 0x278FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278FA0u;
    // 0x278fa4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x278FA0u, 0x278FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278FA8u;
label_278fa8:
    // 0x278fa8: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x278fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x278fac: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x278facu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x278fb0: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x278fb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x278fb4: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x278fb4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x278fb8: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x278fb8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x278fbc: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x278fbcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x278fc0: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x278fc0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x278fc4: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x278fc4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x278fc8: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x278fc8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x278fcc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x278fccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x278fd0: 0x3e00008  jr          $ra
    ctx->pc = 0x278FD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x278FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278FD0u;
        // 0x278fd4: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x278FD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x278FD8u;
}
