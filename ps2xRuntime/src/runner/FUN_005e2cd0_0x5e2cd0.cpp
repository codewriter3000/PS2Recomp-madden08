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

// Function: FUN_005e2cd0
// Address: 0x5e2cd0 - 0x5e2e78
void FUN_005e2cd0_0x5e2cd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e2cd0_0x5e2cd0");
#endif

    switch (ctx->pc) {
        case 0x5e2cfcu: goto label_5e2cfc;
        case 0x5e2d08u: goto label_5e2d08;
        case 0x5e2d20u: goto label_5e2d20;
        case 0x5e2d28u: goto label_5e2d28;
        case 0x5e2d34u: goto label_5e2d34;
        case 0x5e2d58u: goto label_5e2d58;
        case 0x5e2d60u: goto label_5e2d60;
        case 0x5e2d6cu: goto label_5e2d6c;
        case 0x5e2d84u: goto label_5e2d84;
        case 0x5e2d98u: goto label_5e2d98;
        case 0x5e2dacu: goto label_5e2dac;
        case 0x5e2dc0u: goto label_5e2dc0;
        case 0x5e2e04u: goto label_5e2e04;
        case 0x5e2e0cu: goto label_5e2e0c;
        case 0x5e2e18u: goto label_5e2e18;
        case 0x5e2e30u: goto label_5e2e30;
        case 0x5e2e44u: goto label_5e2e44;
        case 0x5e2e58u: goto label_5e2e58;
        default: break;
    }

    ctx->pc = 0x5e2cd0u;

    // 0x5e2cd0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5e2cd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5e2cd4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5e2cd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5e2cd8: 0xe7b50048  swc1        $f21, 0x48($sp)
    ctx->pc = 0x5e2cd8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x5e2cdc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5e2cdcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2ce0: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x5e2ce0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x5e2ce4: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x5e2ce4u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x5e2ce8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5e2ce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5e2cec: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5e2cecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5e2cf0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e2cf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e2cf4: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E2CF4u;
    SET_GPR_U32(ctx, 31, 0x5E2CFCu);
    ctx->pc = 0x5E2CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2CF4u;
    // 0x5e2cf8: 0x46006d06  mov.s       $f20, $f13 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E2CF4u, 0x5E2CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2CFCu;
label_5e2cfc:
    // 0x5e2cfc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5e2cfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2d00: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E2D00u;
    SET_GPR_U32(ctx, 31, 0x5E2D08u);
    ctx->pc = 0x5E2D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2D00u;
    // 0x5e2d04: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E2D00u, 0x5E2D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2D08u;
label_5e2d08:
    // 0x5e2d08: 0x3c066170  lui         $a2, 0x6170
    ctx->pc = 0x5e2d08u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24944 << 16));
    // 0x5e2d0c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e2d0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2d10: 0x34c67267  ori         $a2, $a2, 0x7267
    ctx->pc = 0x5e2d10u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29287);
    // 0x5e2d14: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x5e2d14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e2d18: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E2D18u;
    SET_GPR_U32(ctx, 31, 0x5E2D20u);
    ctx->pc = 0x5E2D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2D18u;
    // 0x5e2d1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E2D18u, 0x5E2D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2D20u;
label_5e2d20:
    // 0x5e2d20: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E2D20u;
    SET_GPR_U32(ctx, 31, 0x5E2D28u);
    ctx->pc = 0x5E2D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2D20u;
    // 0x5e2d24: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E2D20u, 0x5E2D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2D28u;
label_5e2d28:
    // 0x5e2d28: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5e2d28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2d2c: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E2D2Cu;
    SET_GPR_U32(ctx, 31, 0x5E2D34u);
    ctx->pc = 0x5E2D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2D2Cu;
    // 0x5e2d30: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E2D2Cu, 0x5E2D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2D34u;
label_5e2d34:
    // 0x5e2d34: 0x4615a001  sub.s       $f0, $f20, $f21
    ctx->pc = 0x5e2d34u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[21]);
    // 0x5e2d38: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e2d38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2d3c: 0x3c067970  lui         $a2, 0x7970
    ctx->pc = 0x5e2d3cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)31088 << 16));
    // 0x5e2d40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e2d40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2d44: 0x34c67267  ori         $a2, $a2, 0x7267
    ctx->pc = 0x5e2d44u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29287);
    // 0x5e2d48: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5e2d48u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5e2d4c: 0x44110800  mfc1        $s1, $f1
    ctx->pc = 0x5e2d4cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 17, bits); }
    // 0x5e2d50: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E2D50u;
    SET_GPR_U32(ctx, 31, 0x5E2D58u);
    ctx->pc = 0x5E2D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2D50u;
    // 0x5e2d54: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E2D50u, 0x5E2D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2D58u;
label_5e2d58:
    // 0x5e2d58: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E2D58u;
    SET_GPR_U32(ctx, 31, 0x5E2D60u);
    ctx->pc = 0x5E2D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2D58u;
    // 0x5e2d5c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E2D58u, 0x5E2D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2D60u;
label_5e2d60:
    // 0x5e2d60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5e2d60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2d64: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E2D64u;
    SET_GPR_U32(ctx, 31, 0x5E2D6Cu);
    ctx->pc = 0x5E2D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2D64u;
    // 0x5e2d68: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E2D64u, 0x5E2D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2D6Cu;
label_5e2d6c:
    // 0x5e2d6c: 0x3c064c70  lui         $a2, 0x4C70
    ctx->pc = 0x5e2d6cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)19568 << 16));
    // 0x5e2d70: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e2d70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2d74: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5e2d74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2d78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e2d78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2d7c: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E2D7Cu;
    SET_GPR_U32(ctx, 31, 0x5E2D84u);
    ctx->pc = 0x5E2D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2D7Cu;
    // 0x5e2d80: 0x34c67267  ori         $a2, $a2, 0x7267 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29287);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E2D7Cu, 0x5E2D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2D84u;
label_5e2d84:
    // 0x5e2d84: 0x3c057270  lui         $a1, 0x7270
    ctx->pc = 0x5e2d84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29296 << 16));
    // 0x5e2d88: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5e2d88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2d8c: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e2d8cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e2d90: 0xc178886  jal         func_5E2218
    ctx->pc = 0x5E2D90u;
    SET_GPR_U32(ctx, 31, 0x5E2D98u);
    ctx->pc = 0x5E2D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2D90u;
    // 0x5e2d94: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2218u, 0x5E2D90u, 0x5E2D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2D98u;
label_5e2d98:
    // 0x5e2d98: 0x3c057974  lui         $a1, 0x7974
    ctx->pc = 0x5e2d98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31092 << 16));
    // 0x5e2d9c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5e2d9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2da0: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e2da0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e2da4: 0xc178886  jal         func_5E2218
    ctx->pc = 0x5E2DA4u;
    SET_GPR_U32(ctx, 31, 0x5E2DACu);
    ctx->pc = 0x5E2DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2DA4u;
    // 0x5e2da8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2218u, 0x5E2DA4u, 0x5E2DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2DACu;
label_5e2dac:
    // 0x5e2dac: 0x3c057954  lui         $a1, 0x7954
    ctx->pc = 0x5e2dacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31060 << 16));
    // 0x5e2db0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5e2db0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2db4: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e2db4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e2db8: 0xc178886  jal         func_5E2218
    ctx->pc = 0x5E2DB8u;
    SET_GPR_U32(ctx, 31, 0x5E2DC0u);
    ctx->pc = 0x5E2DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2DB8u;
    // 0x5e2dbc: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2218u, 0x5E2DB8u, 0x5E2DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2DC0u;
label_5e2dc0:
    // 0x5e2dc0: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5e2dc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5e2dc4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5e2dc4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5e2dc8: 0x0  nop
    ctx->pc = 0x5e2dc8u;
    // NOP
    // 0x5e2dcc: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x5e2dccu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e2dd0: 0x0  nop
    ctx->pc = 0x5e2dd0u;
    // NOP
    // 0x5e2dd4: 0x45000020  bc1f        . + 4 + (0x20 << 2)
    ctx->pc = 0x5E2DD4u;
    {
        const bool branch_taken_0x5e2dd4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5E2DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E2DD4u;
        // 0x5e2dd8: 0x118400  sll         $s0, $s1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e2dd4) {
            ctx->pc = 0x5E2E58u;
            goto label_5e2e58;
        }
    }
    ctx->pc = 0x5E2DDCu;
    // 0x5e2ddc: 0x4600a824  .word       0x4600A824                   # cvt.w.s     $f0, $f21 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5e2ddcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[21]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x5e2de0: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x5e2de0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x5e2de4: 0x108403  sra         $s0, $s0, 16
    ctx->pc = 0x5e2de4u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 16));
    // 0x5e2de8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x5e2de8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2dec: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5e2decu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2df0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x5e2df0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2df4: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x5e2df4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x5e2df8: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x5e2df8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x5e2dfc: 0xc176040  jal         func_5D8100
    ctx->pc = 0x5E2DFCu;
    SET_GPR_U32(ctx, 31, 0x5E2E04u);
    ctx->pc = 0x5E2E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2DFCu;
    // 0x5e2e00: 0x52c03  sra         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D8100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8100u, 0x5E2DFCu, 0x5E2E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2E04u;
label_5e2e04:
    // 0x5e2e04: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E2E04u;
    SET_GPR_U32(ctx, 31, 0x5E2E0Cu);
    ctx->pc = 0x5E2E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2E04u;
    // 0x5e2e08: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E2E04u, 0x5E2E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2E0Cu;
label_5e2e0c:
    // 0x5e2e0c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5e2e0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2e10: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E2E10u;
    SET_GPR_U32(ctx, 31, 0x5E2E18u);
    ctx->pc = 0x5E2E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2E10u;
    // 0x5e2e14: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E2E10u, 0x5E2E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2E18u;
label_5e2e18:
    // 0x5e2e18: 0x3c067470  lui         $a2, 0x7470
    ctx->pc = 0x5e2e18u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29808 << 16));
    // 0x5e2e1c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e2e1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2e20: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x5e2e20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e2e24: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5e2e24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2e28: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E2E28u;
    SET_GPR_U32(ctx, 31, 0x5E2E30u);
    ctx->pc = 0x5E2E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2E28u;
    // 0x5e2e2c: 0x34c67267  ori         $a2, $a2, 0x7267 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29287);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E2E28u, 0x5E2E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2E30u;
label_5e2e30:
    // 0x5e2e30: 0x3c057473  lui         $a1, 0x7473
    ctx->pc = 0x5e2e30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29811 << 16));
    // 0x5e2e34: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5e2e34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2e38: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e2e38u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e2e3c: 0xc178886  jal         func_5E2218
    ctx->pc = 0x5E2E3Cu;
    SET_GPR_U32(ctx, 31, 0x5E2E44u);
    ctx->pc = 0x5E2E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2E3Cu;
    // 0x5e2e40: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2218u, 0x5E2E3Cu, 0x5E2E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2E44u;
label_5e2e44:
    // 0x5e2e44: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5e2e44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2e48: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x5e2e48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2e4c: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x5e2e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x5e2e50: 0xc177d90  jal         func_5DF640
    ctx->pc = 0x5E2E50u;
    SET_GPR_U32(ctx, 31, 0x5E2E58u);
    ctx->pc = 0x5E2E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2E50u;
    // 0x5e2e54: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DF640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DF640u, 0x5E2E50u, 0x5E2E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2E58u;
label_5e2e58:
    // 0x5e2e58: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5e2e58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5e2e5c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5e2e5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5e2e60: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5e2e60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e2e64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e2e64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e2e68: 0xc7b50048  lwc1        $f21, 0x48($sp)
    ctx->pc = 0x5e2e68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5e2e6c: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x5e2e6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5e2e70: 0x3e00008  jr          $ra
    ctx->pc = 0x5E2E70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E2E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E2E70u;
        // 0x5e2e74: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E2E70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E2E78u;
}
