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

// Function: FUN_005e2e78
// Address: 0x5e2e78 - 0x5e3020
void FUN_005e2e78_0x5e2e78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e2e78_0x5e2e78");
#endif

    switch (ctx->pc) {
        case 0x5e2ea4u: goto label_5e2ea4;
        case 0x5e2eb0u: goto label_5e2eb0;
        case 0x5e2ec8u: goto label_5e2ec8;
        case 0x5e2ed0u: goto label_5e2ed0;
        case 0x5e2edcu: goto label_5e2edc;
        case 0x5e2f00u: goto label_5e2f00;
        case 0x5e2f08u: goto label_5e2f08;
        case 0x5e2f14u: goto label_5e2f14;
        case 0x5e2f2cu: goto label_5e2f2c;
        case 0x5e2f40u: goto label_5e2f40;
        case 0x5e2f54u: goto label_5e2f54;
        case 0x5e2f68u: goto label_5e2f68;
        case 0x5e2facu: goto label_5e2fac;
        case 0x5e2fb4u: goto label_5e2fb4;
        case 0x5e2fc0u: goto label_5e2fc0;
        case 0x5e2fd8u: goto label_5e2fd8;
        case 0x5e2fecu: goto label_5e2fec;
        case 0x5e3000u: goto label_5e3000;
        default: break;
    }

    ctx->pc = 0x5e2e78u;

    // 0x5e2e78: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5e2e78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5e2e7c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5e2e7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5e2e80: 0xe7b50048  swc1        $f21, 0x48($sp)
    ctx->pc = 0x5e2e80u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x5e2e84: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5e2e84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2e88: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x5e2e88u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x5e2e8c: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x5e2e8cu;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x5e2e90: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5e2e90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5e2e94: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5e2e94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5e2e98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e2e98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e2e9c: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E2E9Cu;
    SET_GPR_U32(ctx, 31, 0x5E2EA4u);
    ctx->pc = 0x5E2EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2E9Cu;
    // 0x5e2ea0: 0x46006d06  mov.s       $f20, $f13 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E2E9Cu, 0x5E2EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2EA4u;
label_5e2ea4:
    // 0x5e2ea4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5e2ea4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2ea8: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E2EA8u;
    SET_GPR_U32(ctx, 31, 0x5E2EB0u);
    ctx->pc = 0x5E2EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2EA8u;
    // 0x5e2eac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E2EA8u, 0x5E2EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2EB0u;
label_5e2eb0:
    // 0x5e2eb0: 0x3c06616b  lui         $a2, 0x616B
    ctx->pc = 0x5e2eb0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24939 << 16));
    // 0x5e2eb4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e2eb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2eb8: 0x34c67267  ori         $a2, $a2, 0x7267
    ctx->pc = 0x5e2eb8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29287);
    // 0x5e2ebc: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x5e2ebcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e2ec0: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E2EC0u;
    SET_GPR_U32(ctx, 31, 0x5E2EC8u);
    ctx->pc = 0x5E2EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2EC0u;
    // 0x5e2ec4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E2EC0u, 0x5E2EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2EC8u;
label_5e2ec8:
    // 0x5e2ec8: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E2EC8u;
    SET_GPR_U32(ctx, 31, 0x5E2ED0u);
    ctx->pc = 0x5E2ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2EC8u;
    // 0x5e2ecc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E2EC8u, 0x5E2ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2ED0u;
label_5e2ed0:
    // 0x5e2ed0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5e2ed0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2ed4: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E2ED4u;
    SET_GPR_U32(ctx, 31, 0x5E2EDCu);
    ctx->pc = 0x5E2ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2ED4u;
    // 0x5e2ed8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E2ED4u, 0x5E2EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2EDCu;
label_5e2edc:
    // 0x5e2edc: 0x4615a001  sub.s       $f0, $f20, $f21
    ctx->pc = 0x5e2edcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[21]);
    // 0x5e2ee0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e2ee0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2ee4: 0x3c06796b  lui         $a2, 0x796B
    ctx->pc = 0x5e2ee4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)31083 << 16));
    // 0x5e2ee8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e2ee8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2eec: 0x34c67267  ori         $a2, $a2, 0x7267
    ctx->pc = 0x5e2eecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29287);
    // 0x5e2ef0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5e2ef0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5e2ef4: 0x44110800  mfc1        $s1, $f1
    ctx->pc = 0x5e2ef4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 17, bits); }
    // 0x5e2ef8: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E2EF8u;
    SET_GPR_U32(ctx, 31, 0x5E2F00u);
    ctx->pc = 0x5E2EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2EF8u;
    // 0x5e2efc: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E2EF8u, 0x5E2F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2F00u;
label_5e2f00:
    // 0x5e2f00: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E2F00u;
    SET_GPR_U32(ctx, 31, 0x5E2F08u);
    ctx->pc = 0x5E2F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2F00u;
    // 0x5e2f04: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E2F00u, 0x5E2F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2F08u;
label_5e2f08:
    // 0x5e2f08: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5e2f08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2f0c: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E2F0Cu;
    SET_GPR_U32(ctx, 31, 0x5E2F14u);
    ctx->pc = 0x5E2F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2F0Cu;
    // 0x5e2f10: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E2F0Cu, 0x5E2F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2F14u;
label_5e2f14:
    // 0x5e2f14: 0x3c064c6b  lui         $a2, 0x4C6B
    ctx->pc = 0x5e2f14u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)19563 << 16));
    // 0x5e2f18: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e2f18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2f1c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5e2f1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2f20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e2f20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2f24: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E2F24u;
    SET_GPR_U32(ctx, 31, 0x5E2F2Cu);
    ctx->pc = 0x5E2F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2F24u;
    // 0x5e2f28: 0x34c67267  ori         $a2, $a2, 0x7267 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29287);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E2F24u, 0x5E2F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2F2Cu;
label_5e2f2c:
    // 0x5e2f2c: 0x3c05726b  lui         $a1, 0x726B
    ctx->pc = 0x5e2f2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29291 << 16));
    // 0x5e2f30: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5e2f30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2f34: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e2f34u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e2f38: 0xc178886  jal         func_5E2218
    ctx->pc = 0x5E2F38u;
    SET_GPR_U32(ctx, 31, 0x5E2F40u);
    ctx->pc = 0x5E2F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2F38u;
    // 0x5e2f3c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2218u, 0x5E2F38u, 0x5E2F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2F40u;
label_5e2f40:
    // 0x5e2f40: 0x3c057974  lui         $a1, 0x7974
    ctx->pc = 0x5e2f40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31092 << 16));
    // 0x5e2f44: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5e2f44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2f48: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e2f48u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e2f4c: 0xc178886  jal         func_5E2218
    ctx->pc = 0x5E2F4Cu;
    SET_GPR_U32(ctx, 31, 0x5E2F54u);
    ctx->pc = 0x5E2F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2F4Cu;
    // 0x5e2f50: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2218u, 0x5E2F4Cu, 0x5E2F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2F54u;
label_5e2f54:
    // 0x5e2f54: 0x3c057954  lui         $a1, 0x7954
    ctx->pc = 0x5e2f54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31060 << 16));
    // 0x5e2f58: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5e2f58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2f5c: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e2f5cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e2f60: 0xc178886  jal         func_5E2218
    ctx->pc = 0x5E2F60u;
    SET_GPR_U32(ctx, 31, 0x5E2F68u);
    ctx->pc = 0x5E2F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2F60u;
    // 0x5e2f64: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2218u, 0x5E2F60u, 0x5E2F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2F68u;
label_5e2f68:
    // 0x5e2f68: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5e2f68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5e2f6c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5e2f6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5e2f70: 0x0  nop
    ctx->pc = 0x5e2f70u;
    // NOP
    // 0x5e2f74: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x5e2f74u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e2f78: 0x0  nop
    ctx->pc = 0x5e2f78u;
    // NOP
    // 0x5e2f7c: 0x45000020  bc1f        . + 4 + (0x20 << 2)
    ctx->pc = 0x5E2F7Cu;
    {
        const bool branch_taken_0x5e2f7c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5E2F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E2F7Cu;
        // 0x5e2f80: 0x118400  sll         $s0, $s1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e2f7c) {
            ctx->pc = 0x5E3000u;
            goto label_5e3000;
        }
    }
    ctx->pc = 0x5E2F84u;
    // 0x5e2f84: 0x4600a824  .word       0x4600A824                   # cvt.w.s     $f0, $f21 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5e2f84u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[21]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x5e2f88: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x5e2f88u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x5e2f8c: 0x108403  sra         $s0, $s0, 16
    ctx->pc = 0x5e2f8cu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 16));
    // 0x5e2f90: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x5e2f90u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2f94: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5e2f94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2f98: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x5e2f98u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2f9c: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x5e2f9cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x5e2fa0: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x5e2fa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5e2fa4: 0xc176040  jal         func_5D8100
    ctx->pc = 0x5E2FA4u;
    SET_GPR_U32(ctx, 31, 0x5E2FACu);
    ctx->pc = 0x5E2FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2FA4u;
    // 0x5e2fa8: 0x52c03  sra         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D8100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8100u, 0x5E2FA4u, 0x5E2FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2FACu;
label_5e2fac:
    // 0x5e2fac: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E2FACu;
    SET_GPR_U32(ctx, 31, 0x5E2FB4u);
    ctx->pc = 0x5E2FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2FACu;
    // 0x5e2fb0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E2FACu, 0x5E2FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2FB4u;
label_5e2fb4:
    // 0x5e2fb4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5e2fb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2fb8: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E2FB8u;
    SET_GPR_U32(ctx, 31, 0x5E2FC0u);
    ctx->pc = 0x5E2FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2FB8u;
    // 0x5e2fbc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E2FB8u, 0x5E2FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2FC0u;
label_5e2fc0:
    // 0x5e2fc0: 0x3c06746b  lui         $a2, 0x746B
    ctx->pc = 0x5e2fc0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29803 << 16));
    // 0x5e2fc4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e2fc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2fc8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x5e2fc8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e2fcc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5e2fccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2fd0: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E2FD0u;
    SET_GPR_U32(ctx, 31, 0x5E2FD8u);
    ctx->pc = 0x5E2FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2FD0u;
    // 0x5e2fd4: 0x34c67267  ori         $a2, $a2, 0x7267 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29287);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E2FD0u, 0x5E2FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2FD8u;
label_5e2fd8:
    // 0x5e2fd8: 0x3c057473  lui         $a1, 0x7473
    ctx->pc = 0x5e2fd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29811 << 16));
    // 0x5e2fdc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5e2fdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2fe0: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e2fe0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e2fe4: 0xc178886  jal         func_5E2218
    ctx->pc = 0x5E2FE4u;
    SET_GPR_U32(ctx, 31, 0x5E2FECu);
    ctx->pc = 0x5E2FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2FE4u;
    // 0x5e2fe8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2218u, 0x5E2FE4u, 0x5E2FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2FECu;
label_5e2fec:
    // 0x5e2fec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5e2fecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2ff0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x5e2ff0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2ff4: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x5e2ff4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5e2ff8: 0xc177d90  jal         func_5DF640
    ctx->pc = 0x5E2FF8u;
    SET_GPR_U32(ctx, 31, 0x5E3000u);
    ctx->pc = 0x5E2FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2FF8u;
    // 0x5e2ffc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DF640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DF640u, 0x5E2FF8u, 0x5E3000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3000u;
label_5e3000:
    // 0x5e3000: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5e3000u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5e3004: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5e3004u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5e3008: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5e3008u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e300c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e300cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e3010: 0xc7b50048  lwc1        $f21, 0x48($sp)
    ctx->pc = 0x5e3010u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5e3014: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x5e3014u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5e3018: 0x3e00008  jr          $ra
    ctx->pc = 0x5E3018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E301Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E3018u;
        // 0x5e301c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E3018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E3020u;
}
