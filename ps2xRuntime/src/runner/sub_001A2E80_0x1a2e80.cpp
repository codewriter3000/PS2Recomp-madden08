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

// Function: sub_001A2E80
// Address: 0x1a2e80 - 0x1a3560
void sub_001A2E80_0x1a2e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A2E80_0x1a2e80");
#endif

    switch (ctx->pc) {
        case 0x1a2ee0u: goto label_1a2ee0;
        case 0x1a2ef4u: goto label_1a2ef4;
        case 0x1a2f0cu: goto label_1a2f0c;
        case 0x1a2f20u: goto label_1a2f20;
        case 0x1a2f38u: goto label_1a2f38;
        case 0x1a2f4cu: goto label_1a2f4c;
        case 0x1a2f60u: goto label_1a2f60;
        case 0x1a2f74u: goto label_1a2f74;
        case 0x1a2facu: goto label_1a2fac;
        case 0x1a2fc0u: goto label_1a2fc0;
        case 0x1a2fd8u: goto label_1a2fd8;
        case 0x1a3008u: goto label_1a3008;
        case 0x1a315cu: goto label_1a315c;
        case 0x1a3174u: goto label_1a3174;
        case 0x1a31a8u: goto label_1a31a8;
        case 0x1a31f0u: goto label_1a31f0;
        case 0x1a32f0u: goto label_1a32f0;
        case 0x1a3360u: goto label_1a3360;
        case 0x1a3388u: goto label_1a3388;
        case 0x1a3398u: goto label_1a3398;
        case 0x1a33a8u: goto label_1a33a8;
        case 0x1a3438u: goto label_1a3438;
        case 0x1a3494u: goto label_1a3494;
        case 0x1a34a8u: goto label_1a34a8;
        case 0x1a34b8u: goto label_1a34b8;
        case 0x1a34d0u: goto label_1a34d0;
        case 0x1a3510u: goto label_1a3510;
        case 0x1a3518u: goto label_1a3518;
        case 0x1a3520u: goto label_1a3520;
        case 0x1a3528u: goto label_1a3528;
        default: break;
    }

    ctx->pc = 0x1a2e80u;

    // 0x1a2e80: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x1a2e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
    // 0x1a2e84: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x1a2e84u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1a2e88: 0x7fb00160  sq          $s0, 0x160($sp)
    ctx->pc = 0x1a2e88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 16));
    // 0x1a2e8c: 0x7fb700f0  sq          $s7, 0xF0($sp)
    ctx->pc = 0x1a2e8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 23));
    // 0x1a2e90: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x1a2e90u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x1a2e94: 0xafa70084  sw          $a3, 0x84($sp)
    ctx->pc = 0x1a2e94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 7));
    // 0x1a2e98: 0x30b7ffff  andi        $s7, $a1, 0xFFFF
    ctx->pc = 0x1a2e98u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1a2e9c: 0x7fb10150  sq          $s1, 0x150($sp)
    ctx->pc = 0x1a2e9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 17));
    // 0x1a2ea0: 0x2610ae90  addiu       $s0, $s0, -0x5170
    ctx->pc = 0x1a2ea0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294946448));
    // 0x1a2ea4: 0x7fb20140  sq          $s2, 0x140($sp)
    ctx->pc = 0x1a2ea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 18));
    // 0x1a2ea8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a2ea8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2eac: 0xafa4007c  sw          $a0, 0x7C($sp)
    ctx->pc = 0x1a2eacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 4));
    // 0x1a2eb0: 0x179080  sll         $s2, $s7, 2
    ctx->pc = 0x1a2eb0u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
    // 0x1a2eb4: 0xafa60080  sw          $a2, 0x80($sp)
    ctx->pc = 0x1a2eb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 6));
    // 0x1a2eb8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1a2eb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2ebc: 0x7fb30130  sq          $s3, 0x130($sp)
    ctx->pc = 0x1a2ebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 19));
    // 0x1a2ec0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a2ec0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2ec4: 0x7fb40120  sq          $s4, 0x120($sp)
    ctx->pc = 0x1a2ec4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 20));
    // 0x1a2ec8: 0x7fb50110  sq          $s5, 0x110($sp)
    ctx->pc = 0x1a2ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 21));
    // 0x1a2ecc: 0x7fb60100  sq          $s6, 0x100($sp)
    ctx->pc = 0x1a2eccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 22));
    // 0x1a2ed0: 0x7fbe00e0  sq          $fp, 0xE0($sp)
    ctx->pc = 0x1a2ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 30));
    // 0x1a2ed4: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x1a2ed4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x1a2ed8: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1A2ED8u;
    SET_GPR_U32(ctx, 31, 0x1A2EE0u);
    ctx->pc = 0x1A2EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2ED8u;
    // 0x1a2edc: 0xa4e00000  sh          $zero, 0x0($a3) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1A2ED8u, 0x1A2EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2EE0u;
label_1a2ee0:
    // 0x1a2ee0: 0xafa2008c  sw          $v0, 0x8C($sp)
    ctx->pc = 0x1a2ee0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 2));
    // 0x1a2ee4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a2ee4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2ee8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1a2ee8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2eec: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1A2EECu;
    SET_GPR_U32(ctx, 31, 0x1A2EF4u);
    ctx->pc = 0x1A2EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2EECu;
    // 0x1a2ef0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1A2EECu, 0x1A2EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2EF4u;
label_1a2ef4:
    // 0x1a2ef4: 0x2f28818  mult        $s1, $s7, $s2
    ctx->pc = 0x1a2ef4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x1a2ef8: 0xafa20094  sw          $v0, 0x94($sp)
    ctx->pc = 0x1a2ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 2));
    // 0x1a2efc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a2efcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2f00: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a2f00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2f04: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1A2F04u;
    SET_GPR_U32(ctx, 31, 0x1A2F0Cu);
    ctx->pc = 0x1A2F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2F04u;
    // 0x1a2f08: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1A2F04u, 0x1A2F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2F0Cu;
label_1a2f0c:
    // 0x1a2f0c: 0xafa20090  sw          $v0, 0x90($sp)
    ctx->pc = 0x1a2f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 2));
    // 0x1a2f10: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a2f10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2f14: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a2f14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2f18: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1A2F18u;
    SET_GPR_U32(ctx, 31, 0x1A2F20u);
    ctx->pc = 0x1A2F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2F18u;
    // 0x1a2f1c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1A2F18u, 0x1A2F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2F20u;
label_1a2f20:
    // 0x1a2f20: 0x8fa4008c  lw          $a0, 0x8C($sp)
    ctx->pc = 0x1a2f20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x1a2f24: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1a2f24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2f28: 0xafa20088  sw          $v0, 0x88($sp)
    ctx->pc = 0x1a2f28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 2));
    // 0x1a2f2c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a2f2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2f30: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1A2F30u;
    SET_GPR_U32(ctx, 31, 0x1A2F38u);
    ctx->pc = 0x1A2F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2F30u;
    // 0x1a2f34: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1A2F30u, 0x1A2F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2F38u;
label_1a2f38:
    // 0x1a2f38: 0x8fa40094  lw          $a0, 0x94($sp)
    ctx->pc = 0x1a2f38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x1a2f3c: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x1a2f3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2f40: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a2f40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a2f44: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1A2F44u;
    SET_GPR_U32(ctx, 31, 0x1A2F4Cu);
    ctx->pc = 0x1A2F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2F44u;
    // 0x1a2f48: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1A2F44u, 0x1A2F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2F4Cu;
label_1a2f4c:
    // 0x1a2f4c: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x1a2f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1a2f50: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1a2f50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2f54: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a2f54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2f58: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1A2F58u;
    SET_GPR_U32(ctx, 31, 0x1A2F60u);
    ctx->pc = 0x1A2F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2F58u;
    // 0x1a2f5c: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1A2F58u, 0x1A2F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2F60u;
label_1a2f60:
    // 0x1a2f60: 0x8fa40088  lw          $a0, 0x88($sp)
    ctx->pc = 0x1a2f60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1a2f64: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1a2f64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2f68: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a2f68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2f6c: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1A2F6Cu;
    SET_GPR_U32(ctx, 31, 0x1A2F74u);
    ctx->pc = 0x1A2F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2F6Cu;
    // 0x1a2f70: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1A2F6Cu, 0x1A2F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2F74u;
label_1a2f74:
    // 0x1a2f74: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1a2f74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1a2f78: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x1a2f78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1a2f7c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1a2f7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1a2f80: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a2f80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a2f84: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1a2f84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2f88: 0xafa30068  sw          $v1, 0x68($sp)
    ctx->pc = 0x1a2f88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 3));
    // 0x1a2f8c: 0x24a5a090  addiu       $a1, $a1, -0x5F70
    ctx->pc = 0x1a2f8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942864));
    // 0x1a2f90: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x1a2f90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    // 0x1a2f94: 0xa7a00064  sh          $zero, 0x64($sp)
    ctx->pc = 0x1a2f94u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 100), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a2f98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a2f98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2f9c: 0xafa0006c  sw          $zero, 0x6C($sp)
    ctx->pc = 0x1a2f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 0));
    // 0x1a2fa0: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x1a2fa0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a2fa4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A2FA4u;
    SET_GPR_U32(ctx, 31, 0x1A2FACu);
    ctx->pc = 0x1A2FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2FA4u;
    // 0x1a2fa8: 0x24080004  addiu       $t0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A2FA4u, 0x1A2FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2FACu;
label_1a2fac:
    // 0x1a2fac: 0x14400058  bnez        $v0, . + 4 + (0x58 << 2)
    ctx->pc = 0x1A2FACu;
    {
        const bool branch_taken_0x1a2fac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A2FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2FACu;
        // 0x1a2fb0: 0xafa20098  sw          $v0, 0x98($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2fac) {
            ctx->pc = 0x1A3110u;
            goto label_1a3110;
        }
    }
    ctx->pc = 0x1A2FB4u;
    // 0x1a2fb4: 0x3c110012  lui         $s1, 0x12
    ctx->pc = 0x1a2fb4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)18 << 16));
    // 0x1a2fb8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a2fb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2fbc: 0x0  nop
    ctx->pc = 0x1a2fbcu;
    // NOP
label_1a2fc0:
    // 0x1a2fc0: 0x2625a0e8  addiu       $a1, $s1, -0x5F18
    ctx->pc = 0x1a2fc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294942952));
    // 0x1a2fc4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1a2fc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2fc8: 0x27a70070  addiu       $a3, $sp, 0x70
    ctx->pc = 0x1a2fc8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1a2fcc: 0x27a80074  addiu       $t0, $sp, 0x74
    ctx->pc = 0x1a2fccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x1a2fd0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A2FD0u;
    SET_GPR_U32(ctx, 31, 0x1A2FD8u);
    ctx->pc = 0x1A2FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2FD0u;
    // 0x1a2fd4: 0x27a90078  addiu       $t1, $sp, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A2FD0u, 0x1A2FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2FD8u;
label_1a2fd8:
    // 0x1a2fd8: 0x1440004d  bnez        $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x1A2FD8u;
    {
        const bool branch_taken_0x1a2fd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A2FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2FD8u;
        // 0x1a2fdc: 0xafa20098  sw          $v0, 0x98($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2fd8) {
            ctx->pc = 0x1A3110u;
            goto label_1a3110;
        }
    }
    ctx->pc = 0x1A2FE0u;
    // 0x1a2fe0: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x1a2fe0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1a2fe4: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x1a2fe4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1a2fe8: 0x57102a  slt         $v0, $v0, $s7
    ctx->pc = 0x1a2fe8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x1a2fec: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1A2FECu;
    {
        const bool branch_taken_0x1a2fec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2FECu;
        // 0x1a2ff0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2fec) {
            ctx->pc = 0x1A3038u;
            goto label_1a3038;
        }
    }
    ctx->pc = 0x1A2FF4u;
    // 0x1a2ff4: 0x8fa80074  lw          $t0, 0x74($sp)
    ctx->pc = 0x1a2ff4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x1a2ff8: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x1a2ff8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x1a2ffc: 0x8fa50078  lw          $a1, 0x78($sp)
    ctx->pc = 0x1a2ffcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1a3000: 0x3c090001  lui         $t1, 0x1
    ctx->pc = 0x1a3000u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)1 << 16));
    // 0x1a3004: 0x8fa3007c  lw          $v1, 0x7C($sp)
    ctx->pc = 0x1a3004u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
label_1a3008:
    // 0x1a3008: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1a3008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a300c: 0x15020003  bne         $t0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A300Cu;
    {
        const bool branch_taken_0x1a300c = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A3010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A300Cu;
        // 0x1a3010: 0xa21026  xor         $v0, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a300c) {
            ctx->pc = 0x1A301Cu;
            goto label_1a301c;
        }
    }
    ctx->pc = 0x1A3014u;
    // 0x1a3014: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1A3014u;
    {
        const bool branch_taken_0x1a3014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3014u;
        // 0x1a3018: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3014) {
            ctx->pc = 0x1A3020u;
            goto label_1a3020;
        }
    }
    ctx->pc = 0x1A301Cu;
label_1a301c:
    // 0x1a301c: 0x262300a  movz        $a2, $s3, $v0
    ctx->pc = 0x1a301cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 19));
label_1a3020:
    // 0x1a3020: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1a3020u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3024: 0x24630060  addiu       $v1, $v1, 0x60
    ctx->pc = 0x1a3024u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 96));
    // 0x1a3028: 0x29c03  sra         $s3, $v0, 16
    ctx->pc = 0x1a3028u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1a302c: 0x277102a  slt         $v0, $s3, $s7
    ctx->pc = 0x1a302cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x1a3030: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1A3030u;
    {
        const bool branch_taken_0x1a3030 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A3034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3030u;
        // 0x1a3034: 0x892021  addu        $a0, $a0, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3030) {
            ctx->pc = 0x1A3008u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a3008;
        }
    }
    ctx->pc = 0x1A3038u;
label_1a3038:
    // 0x1a3038: 0x4e20033  bltzl       $a3, . + 4 + (0x33 << 2)
    ctx->pc = 0x1A3038u;
    {
        const bool branch_taken_0x1a3038 = (GPR_S32(ctx, 7) < 0);
        if (branch_taken_0x1a3038) {
            ctx->pc = 0x1A303Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A3038u;
            // 0x1a303c: 0x8fa40098  lw          $a0, 0x98($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A3108u;
            goto label_1a3108;
        }
    }
    ctx->pc = 0x1A3040u;
    // 0x1a3040: 0x4c00030  bltz        $a2, . + 4 + (0x30 << 2)
    ctx->pc = 0x1A3040u;
    {
        const bool branch_taken_0x1a3040 = (GPR_S32(ctx, 6) < 0);
        ctx->pc = 0x1A3044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3040u;
        // 0x1a3044: 0x8fa30070  lw          $v1, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3040) {
            ctx->pc = 0x1A3104u;
            goto label_1a3104;
        }
    }
    ctx->pc = 0x1A3048u;
    // 0x1a3048: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1a3048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1a304c: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A304Cu;
    {
        const bool branch_taken_0x1a304c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A3050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A304Cu;
        // 0x1a3050: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a304c) {
            ctx->pc = 0x1A3064u;
            goto label_1a3064;
        }
    }
    ctx->pc = 0x1A3054u;
    // 0x1a3054: 0xf71018  mult        $v0, $a3, $s7
    ctx->pc = 0x1a3054u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1a3058: 0x8fa40088  lw          $a0, 0x88($sp)
    ctx->pc = 0x1a3058u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1a305c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1A305Cu;
    {
        const bool branch_taken_0x1a305c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A305Cu;
        // 0x1a3060: 0x461821  addu        $v1, $v0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a305c) {
            ctx->pc = 0x1A3078u;
            goto label_1a3078;
        }
    }
    ctx->pc = 0x1A3064u;
label_1a3064:
    // 0x1a3064: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1A3064u;
    {
        const bool branch_taken_0x1a3064 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A3068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3064u;
        // 0x1a3068: 0xf71018  mult        $v0, $a3, $s7 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3064) {
            ctx->pc = 0x1A3090u;
            goto label_1a3090;
        }
    }
    ctx->pc = 0x1A306Cu;
    // 0x1a306c: 0xd71018  mult        $v0, $a2, $s7
    ctx->pc = 0x1a306cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1a3070: 0x8fa40088  lw          $a0, 0x88($sp)
    ctx->pc = 0x1a3070u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1a3074: 0x471821  addu        $v1, $v0, $a3
    ctx->pc = 0x1a3074u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
label_1a3078:
    // 0x1a3078: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1a3078u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1a307c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1a307cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1a3080: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1a3080u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a3084: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x1a3084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x1a3088: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1A3088u;
    {
        const bool branch_taken_0x1a3088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A308Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3088u;
        // 0x1a308c: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3088) {
            ctx->pc = 0x1A30C8u;
            goto label_1a30c8;
        }
    }
    ctx->pc = 0x1A3090u;
label_1a3090:
    // 0x1a3090: 0x8fa30088  lw          $v1, 0x88($sp)
    ctx->pc = 0x1a3090u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1a3094: 0x462021  addu        $a0, $v0, $a2
    ctx->pc = 0x1a3094u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1a3098: 0xd71018  mult        $v0, $a2, $s7
    ctx->pc = 0x1a3098u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1a309c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1a309cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1a30a0: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x1a30a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1a30a4: 0x472821  addu        $a1, $v0, $a3
    ctx->pc = 0x1a30a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1a30a8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1a30a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a30ac: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x1a30acu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1a30b0: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1a30b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1a30b4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a30b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a30b8: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1a30b8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1a30bc: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1a30bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a30c0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1a30c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1a30c4: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1a30c4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
label_1a30c8:
    // 0x1a30c8: 0xf71018  mult        $v0, $a3, $s7
    ctx->pc = 0x1a30c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1a30cc: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x1a30ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1a30d0: 0x462021  addu        $a0, $v0, $a2
    ctx->pc = 0x1a30d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1a30d4: 0xd71018  mult        $v0, $a2, $s7
    ctx->pc = 0x1a30d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1a30d8: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1a30d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1a30dc: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x1a30dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1a30e0: 0x472821  addu        $a1, $v0, $a3
    ctx->pc = 0x1a30e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1a30e4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1a30e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a30e8: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x1a30e8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1a30ec: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1a30ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1a30f0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a30f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a30f4: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1a30f4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1a30f8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1a30f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a30fc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1a30fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1a3100: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1a3100u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
label_1a3104:
    // 0x1a3104: 0x8fa40098  lw          $a0, 0x98($sp)
    ctx->pc = 0x1a3104u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
label_1a3108:
    // 0x1a3108: 0x1080ffad  beqz        $a0, . + 4 + (-0x53 << 2)
    ctx->pc = 0x1A3108u;
    {
        const bool branch_taken_0x1a3108 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A310Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3108u;
        // 0x1a310c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3108) {
            ctx->pc = 0x1A2FC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a2fc0;
        }
    }
    ctx->pc = 0x1A3110u;
label_1a3110:
    // 0x1a3110: 0x8fa20098  lw          $v0, 0x98($sp)
    ctx->pc = 0x1a3110u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x1a3114: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A3114u;
    {
        const bool branch_taken_0x1a3114 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3114u;
        // 0x1a3118: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3114) {
            ctx->pc = 0x1A313Cu;
            goto label_1a313c;
        }
    }
    ctx->pc = 0x1A311Cu;
    // 0x1a311c: 0x8fa40098  lw          $a0, 0x98($sp)
    ctx->pc = 0x1a311cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x1a3120: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1a3120u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1a3124: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A3124u;
    {
        const bool branch_taken_0x1a3124 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A3128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3124u;
        // 0x1a3128: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3124) {
            ctx->pc = 0x1A313Cu;
            goto label_1a313c;
        }
    }
    ctx->pc = 0x1A312Cu;
    // 0x1a312c: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A312Cu;
    {
        const bool branch_taken_0x1a312c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A3130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A312Cu;
        // 0x1a3130: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a312c) {
            ctx->pc = 0x1A313Cu;
            goto label_1a313c;
        }
    }
    ctx->pc = 0x1A3134u;
    // 0x1a3134: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A3134u;
    {
        const bool branch_taken_0x1a3134 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A3138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3134u;
        // 0x1a3138: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3134) {
            ctx->pc = 0x1A3144u;
            goto label_1a3144;
        }
    }
    ctx->pc = 0x1A313Cu;
label_1a313c:
    // 0x1a313c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a313cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a3140: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a3140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a3144:
    // 0x1a3144: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A3144u;
    {
        const bool branch_taken_0x1a3144 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A3148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3144u;
        // 0x1a3148: 0x8fa20060  lw          $v0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3144) {
            ctx->pc = 0x1A3164u;
            goto label_1a3164;
        }
    }
    ctx->pc = 0x1A314Cu;
    // 0x1a314c: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A314Cu;
    {
        const bool branch_taken_0x1a314c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a314c) {
            ctx->pc = 0x1A3150u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A314Cu;
            // 0x1a3150: 0xafa00098  sw          $zero, 0x98($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A3174u;
            goto label_1a3174;
        }
    }
    ctx->pc = 0x1A3154u;
    // 0x1a3154: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1A3154u;
    SET_GPR_U32(ctx, 31, 0x1A315Cu);
    ctx->pc = 0x1A3158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3154u;
    // 0x1a3158: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1A3154u, 0x1A315Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A315Cu;
label_1a315c:
    // 0x1a315c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1A315Cu;
    {
        const bool branch_taken_0x1a315c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A315Cu;
        // 0x1a3160: 0xafa20098  sw          $v0, 0x98($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a315c) {
            ctx->pc = 0x1A3174u;
            goto label_1a3174;
        }
    }
    ctx->pc = 0x1A3164u;
label_1a3164:
    // 0x1a3164: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A3164u;
    {
        const bool branch_taken_0x1a3164 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3164u;
        // 0x1a3168: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3164) {
            ctx->pc = 0x1A3178u;
            goto label_1a3178;
        }
    }
    ctx->pc = 0x1A316Cu;
    // 0x1a316c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1A316Cu;
    SET_GPR_U32(ctx, 31, 0x1A3174u);
    ctx->pc = 0x1A3170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A316Cu;
    // 0x1a3170: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1A316Cu, 0x1A3174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3174u;
label_1a3174:
    // 0x1a3174: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1a3174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1a3178:
    // 0x1a3178: 0x8fa30098  lw          $v1, 0x98($sp)
    ctx->pc = 0x1a3178u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x1a317c: 0xafa2009c  sw          $v0, 0x9C($sp)
    ctx->pc = 0x1a317cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
    // 0x1a3180: 0x14600053  bnez        $v1, . + 4 + (0x53 << 2)
    ctx->pc = 0x1A3180u;
    {
        const bool branch_taken_0x1a3180 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A3184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3180u;
        // 0x1a3184: 0x240cffff  addiu       $t4, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3180) {
            ctx->pc = 0x1A32D0u;
            goto label_1a32d0;
        }
    }
    ctx->pc = 0x1A3188u;
    // 0x1a3188: 0x77102a  slt         $v0, $v1, $s7
    ctx->pc = 0x1a3188u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x1a318c: 0x10400050  beqz        $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x1A318Cu;
    {
        const bool branch_taken_0x1a318c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A318Cu;
        // 0x1a3190: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a318c) {
            ctx->pc = 0x1A32D0u;
            goto label_1a32d0;
        }
    }
    ctx->pc = 0x1A3194u;
    // 0x1a3194: 0x241103e8  addiu       $s1, $zero, 0x3E8
    ctx->pc = 0x1a3194u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x1a3198: 0x240f01f4  addiu       $t7, $zero, 0x1F4
    ctx->pc = 0x1a3198u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 500));
    // 0x1a319c: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x1a319cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a31a0: 0x26640001  addiu       $a0, $s3, 0x1
    ctx->pc = 0x1a31a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1a31a4: 0x0  nop
    ctx->pc = 0x1a31a4u;
    // NOP
label_1a31a8:
    // 0x1a31a8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1a31a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a31ac: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x1a31acu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a31b0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1a31b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a31b4: 0xafa400a4  sw          $a0, 0xA4($sp)
    ctx->pc = 0x1a31b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 4));
    // 0x1a31b8: 0x12e00028  beqz        $s7, . + 4 + (0x28 << 2)
    ctx->pc = 0x1A31B8u;
    {
        const bool branch_taken_0x1a31b8 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A31BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A31B8u;
        // 0x1a31bc: 0x134880  sll         $t1, $s3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a31b8) {
            ctx->pc = 0x1A325Cu;
            goto label_1a325c;
        }
    }
    ctx->pc = 0x1A31C0u;
    // 0x1a31c0: 0x8fa3008c  lw          $v1, 0x8C($sp)
    ctx->pc = 0x1a31c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x1a31c4: 0x2771018  mult        $v0, $s3, $s7
    ctx->pc = 0x1a31c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1a31c8: 0x8fa40094  lw          $a0, 0x94($sp)
    ctx->pc = 0x1a31c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x1a31cc: 0x3c0a0001  lui         $t2, 0x1
    ctx->pc = 0x1a31ccu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)1 << 16));
    // 0x1a31d0: 0x1233821  addu        $a3, $t1, $v1
    ctx->pc = 0x1a31d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x1a31d4: 0x3c0d0001  lui         $t5, 0x1
    ctx->pc = 0x1a31d4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)1 << 16));
    // 0x1a31d8: 0x8fa30088  lw          $v1, 0x88($sp)
    ctx->pc = 0x1a31d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1a31dc: 0x933021  addu        $a2, $a0, $s3
    ctx->pc = 0x1a31dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x1a31e0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1a31e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1a31e4: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1a31e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a31e8: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x1a31e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1a31ec: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x1a31ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1a31f0:
    // 0x1a31f0: 0x12700014  beq         $s3, $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1A31F0u;
    {
        const bool branch_taken_0x1a31f0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 16));
        ctx->pc = 0x1A31F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A31F0u;
        // 0x1a31f4: 0x140102d  daddu       $v0, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a31f0) {
            ctx->pc = 0x1A3244u;
            goto label_1a3244;
        }
    }
    ctx->pc = 0x1A31F8u;
    // 0x1a31f8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1a31f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a31fc: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x1a31fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1a3200: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a3200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a3204: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x1a3204u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
    // 0x1a3208: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1a3208u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a320c: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1A320Cu;
    {
        const bool branch_taken_0x1a320c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A320Cu;
        // 0x1a3210: 0x1034021  addu        $t0, $t0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a320c) {
            ctx->pc = 0x1A3238u;
            goto label_1a3238;
        }
    }
    ctx->pc = 0x1A3214u;
    // 0x1a3214: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1a3214u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a3218: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1A3218u;
    {
        const bool branch_taken_0x1a3218 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a3218) {
            ctx->pc = 0x1A321Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A3218u;
            // 0x1a321c: 0xa0c00000  sb          $zero, 0x0($a2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A3220u;
            goto label_1a3220;
        }
    }
    ctx->pc = 0x1A3220u;
label_1a3220:
    // 0x1a3220: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1a3220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a3224: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1a3224u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a3228: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1a3228u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a322c: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x1a322cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x1a3230: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1A3230u;
    {
        const bool branch_taken_0x1a3230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3230u;
        // 0x1a3234: 0x3580b  movn        $t3, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3230) {
            ctx->pc = 0x1A3240u;
            goto label_1a3240;
        }
    }
    ctx->pc = 0x1A3238u;
label_1a3238:
    // 0x1a3238: 0xa0c00000  sb          $zero, 0x0($a2)
    ctx->pc = 0x1a3238u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a323c: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1a323cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a3240:
    // 0x1a3240: 0x140102d  daddu       $v0, $t2, $zero
    ctx->pc = 0x1a3240u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_1a3244:
    // 0x1a3244: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x1a3244u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x1a3248: 0x28403  sra         $s0, $v0, 16
    ctx->pc = 0x1a3248u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1a324c: 0x14d5021  addu        $t2, $t2, $t5
    ctx->pc = 0x1a324cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 13)));
    // 0x1a3250: 0x217102a  slt         $v0, $s0, $s7
    ctx->pc = 0x1a3250u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x1a3254: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x1A3254u;
    {
        const bool branch_taken_0x1a3254 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A3258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3254u;
        // 0x1a3258: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3254) {
            ctx->pc = 0x1A31F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a31f0;
        }
    }
    ctx->pc = 0x1A325Cu;
label_1a325c:
    // 0x1a325c: 0x15000005  bnez        $t0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A325Cu;
    {
        const bool branch_taken_0x1a325c = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A3260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A325Cu;
        // 0x1a3260: 0x8fa2008c  lw          $v0, 0x8C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a325c) {
            ctx->pc = 0x1A3274u;
            goto label_1a3274;
        }
    }
    ctx->pc = 0x1A3264u;
    // 0x1a3264: 0x8fa4008c  lw          $a0, 0x8C($sp)
    ctx->pc = 0x1a3264u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x1a3268: 0x1241021  addu        $v0, $t1, $a0
    ctx->pc = 0x1a3268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    // 0x1a326c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1A326Cu;
    {
        const bool branch_taken_0x1a326c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A326Cu;
        // 0x1a3270: 0xac510000  sw          $s1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a326c) {
            ctx->pc = 0x1A3294u;
            goto label_1a3294;
        }
    }
    ctx->pc = 0x1A3274u;
label_1a3274:
    // 0x1a3274: 0x510e0001  beql        $t0, $t6, . + 4 + (0x1 << 2)
    ctx->pc = 0x1A3274u;
    {
        const bool branch_taken_0x1a3274 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 14));
        if (branch_taken_0x1a3274) {
            ctx->pc = 0x1A3278u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A3274u;
            // 0x1a3278: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A327Cu;
            goto label_1a327c;
        }
    }
    ctx->pc = 0x1A327Cu;
label_1a327c:
    // 0x1a327c: 0x1221821  addu        $v1, $t1, $v0
    ctx->pc = 0x1a327cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x1a3280: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1a3280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a3284: 0x4f1018  mult        $v0, $v0, $t7
    ctx->pc = 0x1a3284u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1a3288: 0x48001b  divu        $zero, $v0, $t0
    ctx->pc = 0x1a3288u;
    { uint32_t divisor = GPR_U32(ctx, 8); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1a328c: 0x1012  mflo        $v0
    ctx->pc = 0x1a328cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1a3290: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1a3290u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_1a3294:
    // 0x1a3294: 0x8fa3008c  lw          $v1, 0x8C($sp)
    ctx->pc = 0x1a3294u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x1a3298: 0x1231021  addu        $v0, $t1, $v1
    ctx->pc = 0x1a3298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x1a329c: 0x39630001  xori        $v1, $t3, 0x1
    ctx->pc = 0x1a329cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 11) ^ (uint64_t)(uint16_t)1);
    // 0x1a32a0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1a32a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a32a4: 0x263600a  movz        $t4, $s3, $v1
    ctx->pc = 0x1a32a4u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 19));
    // 0x1a32a8: 0x8fa300a4  lw          $v1, 0xA4($sp)
    ctx->pc = 0x1a32a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x1a32ac: 0x31400  sll         $v0, $v1, 16
    ctx->pc = 0x1a32acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x1a32b0: 0x29c03  sra         $s3, $v0, 16
    ctx->pc = 0x1a32b0u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1a32b4: 0x8fa2009c  lw          $v0, 0x9C($sp)
    ctx->pc = 0x1a32b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x1a32b8: 0x44182a  slt         $v1, $v0, $a0
    ctx->pc = 0x1a32b8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1a32bc: 0x83100b  movn        $v0, $a0, $v1
    ctx->pc = 0x1a32bcu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x1a32c0: 0xafa2009c  sw          $v0, 0x9C($sp)
    ctx->pc = 0x1a32c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
    // 0x1a32c4: 0x277102a  slt         $v0, $s3, $s7
    ctx->pc = 0x1a32c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x1a32c8: 0x1440ffb7  bnez        $v0, . + 4 + (-0x49 << 2)
    ctx->pc = 0x1A32C8u;
    {
        const bool branch_taken_0x1a32c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A32CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A32C8u;
        // 0x1a32cc: 0x26640001  addiu       $a0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a32c8) {
            ctx->pc = 0x1A31A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a31a8;
        }
    }
    ctx->pc = 0x1A32D0u;
label_1a32d0:
    // 0x1a32d0: 0x8fa30098  lw          $v1, 0x98($sp)
    ctx->pc = 0x1a32d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x1a32d4: 0x1460008c  bnez        $v1, . + 4 + (0x8C << 2)
    ctx->pc = 0x1A32D4u;
    {
        const bool branch_taken_0x1a32d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A32D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A32D4u;
        // 0x1a32d8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a32d4) {
            ctx->pc = 0x1A3508u;
            goto label_1a3508;
        }
    }
    ctx->pc = 0x1A32DCu;
    // 0x1a32dc: 0x77102a  slt         $v0, $v1, $s7
    ctx->pc = 0x1a32dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x1a32e0: 0x1040004c  beqz        $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x1A32E0u;
    {
        const bool branch_taken_0x1a32e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A32E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A32E0u;
        // 0x1a32e4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a32e0) {
            ctx->pc = 0x1A3414u;
            goto label_1a3414;
        }
    }
    ctx->pc = 0x1A32E8u;
    // 0x1a32e8: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x1a32e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1a32ec: 0x0  nop
    ctx->pc = 0x1a32ecu;
    // NOP
label_1a32f0:
    // 0x1a32f0: 0x21c00  sll         $v1, $v0, 16
    ctx->pc = 0x1a32f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1a32f4: 0xafa200a4  sw          $v0, 0xA4($sp)
    ctx->pc = 0x1a32f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 2));
    // 0x1a32f8: 0x38403  sra         $s0, $v1, 16
    ctx->pc = 0x1a32f8u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 3), 16));
    // 0x1a32fc: 0x217102a  slt         $v0, $s0, $s7
    ctx->pc = 0x1a32fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x1a3300: 0x1040003e  beqz        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x1A3300u;
    {
        const bool branch_taken_0x1a3300 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3300u;
        // 0x1a3304: 0x8fa2007c  lw          $v0, 0x7C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3300) {
            ctx->pc = 0x1A33FCu;
            goto label_1a33fc;
        }
    }
    ctx->pc = 0x1A3308u;
    // 0x1a3308: 0x102400  sll         $a0, $s0, 16
    ctx->pc = 0x1a3308u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 16));
    // 0x1a330c: 0x8fa3008c  lw          $v1, 0x8C($sp)
    ctx->pc = 0x1a330cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x1a3310: 0x400013  mtlo        $v0
    ctx->pc = 0x1a3310u;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x1a3314: 0x24020060  addiu       $v0, $zero, 0x60
    ctx->pc = 0x1a3314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1a3318: 0x72620000  madd        $zero, $s3, $v0
    ctx->pc = 0x1a3318u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); }
    // 0x1a331c: 0x1012  mflo        $v0
    ctx->pc = 0x1a331cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1a3320: 0xafa200a0  sw          $v0, 0xA0($sp)
    ctx->pc = 0x1a3320u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
    // 0x1a3324: 0x8fa2007c  lw          $v0, 0x7C($sp)
    ctx->pc = 0x1a3324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x1a3328: 0x400013  mtlo        $v0
    ctx->pc = 0x1a3328u;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x1a332c: 0x24020060  addiu       $v0, $zero, 0x60
    ctx->pc = 0x1a332cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1a3330: 0x7202a000  madd        $s4, $s0, $v0
    ctx->pc = 0x1a3330u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 20, (int32_t)result); }
    // 0x1a3334: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x1a3334u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x1a3338: 0x43b021  addu        $s6, $v0, $v1
    ctx->pc = 0x1a3338u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a333c: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x1a333cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x1a3340: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x1a3340u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1a3344: 0x83a821  addu        $s5, $a0, $v1
    ctx->pc = 0x1a3344u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1a3348: 0x8fa4008c  lw          $a0, 0x8C($sp)
    ctx->pc = 0x1a3348u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x1a334c: 0x448821  addu        $s1, $v0, $a0
    ctx->pc = 0x1a334cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1a3350: 0x8fa20094  lw          $v0, 0x94($sp)
    ctx->pc = 0x1a3350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x1a3354: 0x53f021  addu        $fp, $v0, $s3
    ctx->pc = 0x1a3354u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1a3358: 0x2029021  addu        $s2, $s0, $v0
    ctx->pc = 0x1a3358u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1a335c: 0x0  nop
    ctx->pc = 0x1a335cu;
    // NOP
label_1a3360:
    // 0x1a3360: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x1a3360u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1a3364: 0x8ec20000  lw          $v0, 0x0($s6)
    ctx->pc = 0x1a3364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1a3368: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1a3368u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1a336c: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1A336Cu;
    {
        const bool branch_taken_0x1a336c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A336Cu;
        // 0x1a3370: 0x8fa500a0  lw          $a1, 0xA0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a336c) {
            ctx->pc = 0x1A33D8u;
            goto label_1a33d8;
        }
    }
    ctx->pc = 0x1A3374u;
    // 0x1a3374: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1a3374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3378: 0x7fa700b0  sq          $a3, 0xB0($sp)
    ctx->pc = 0x1a3378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 7));
    // 0x1a337c: 0x24060060  addiu       $a2, $zero, 0x60
    ctx->pc = 0x1a337cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1a3380: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x1A3380u;
    SET_GPR_U32(ctx, 31, 0x1A3388u);
    ctx->pc = 0x1A3384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3380u;
    // 0x1a3384: 0x7fac00c0  sq          $t4, 0xC0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x1A3380u, 0x1A3388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3388u;
label_1a3388:
    // 0x1a3388: 0x8fa400a0  lw          $a0, 0xA0($sp)
    ctx->pc = 0x1a3388u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1a338c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1a338cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3390: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x1A3390u;
    SET_GPR_U32(ctx, 31, 0x1A3398u);
    ctx->pc = 0x1A3394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3390u;
    // 0x1a3394: 0x24060060  addiu       $a2, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x1A3390u, 0x1A3398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3398u;
label_1a3398:
    // 0x1a3398: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1a3398u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a339c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1a339cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a33a0: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x1A33A0u;
    SET_GPR_U32(ctx, 31, 0x1A33A8u);
    ctx->pc = 0x1A33A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A33A0u;
    // 0x1a33a4: 0x24060060  addiu       $a2, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x1A33A0u, 0x1A33A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A33A8u;
label_1a33a8:
    // 0x1a33a8: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x1a33a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1a33ac: 0x7bac00c0  lq          $t4, 0xC0($sp)
    ctx->pc = 0x1a33acu;
    SET_GPR_VEC(ctx, 12, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1a33b0: 0x8ec30000  lw          $v1, 0x0($s6)
    ctx->pc = 0x1a33b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1a33b4: 0xaec40000  sw          $a0, 0x0($s6)
    ctx->pc = 0x1a33b4u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 4));
    // 0x1a33b8: 0x1901026  xor         $v0, $t4, $s0
    ctx->pc = 0x1a33b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 12) ^ GPR_U64(ctx, 16));
    // 0x1a33bc: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x1a33bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x1a33c0: 0x262600a  movz        $t4, $s3, $v0
    ctx->pc = 0x1a33c0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 19));
    // 0x1a33c4: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x1a33c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1a33c8: 0x93c30000  lbu         $v1, 0x0($fp)
    ctx->pc = 0x1a33c8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1a33cc: 0xa3c20000  sb          $v0, 0x0($fp)
    ctx->pc = 0x1a33ccu;
    WRITE8(ADD32(GPR_U32(ctx, 30), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a33d0: 0xa2430000  sb          $v1, 0x0($s2)
    ctx->pc = 0x1a33d0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1a33d4: 0x7ba700b0  lq          $a3, 0xB0($sp)
    ctx->pc = 0x1a33d4u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_1a33d8:
    // 0x1a33d8: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x1a33d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a33dc: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x1a33dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x1a33e0: 0x28403  sra         $s0, $v0, 16
    ctx->pc = 0x1a33e0u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1a33e4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1a33e4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1a33e8: 0x2a3a821  addu        $s5, $s5, $v1
    ctx->pc = 0x1a33e8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x1a33ec: 0x26940060  addiu       $s4, $s4, 0x60
    ctx->pc = 0x1a33ecu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 96));
    // 0x1a33f0: 0x217102a  slt         $v0, $s0, $s7
    ctx->pc = 0x1a33f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x1a33f4: 0x1440ffda  bnez        $v0, . + 4 + (-0x26 << 2)
    ctx->pc = 0x1A33F4u;
    {
        const bool branch_taken_0x1a33f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A33F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A33F4u;
        // 0x1a33f8: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a33f4) {
            ctx->pc = 0x1A3360u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a3360;
        }
    }
    ctx->pc = 0x1A33FCu;
label_1a33fc:
    // 0x1a33fc: 0x8fa400a4  lw          $a0, 0xA4($sp)
    ctx->pc = 0x1a33fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x1a3400: 0x41400  sll         $v0, $a0, 16
    ctx->pc = 0x1a3400u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x1a3404: 0x29c03  sra         $s3, $v0, 16
    ctx->pc = 0x1a3404u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1a3408: 0x277182a  slt         $v1, $s3, $s7
    ctx->pc = 0x1a3408u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x1a340c: 0x1460ffb8  bnez        $v1, . + 4 + (-0x48 << 2)
    ctx->pc = 0x1A340Cu;
    {
        const bool branch_taken_0x1a340c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A3410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A340Cu;
        // 0x1a3410: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a340c) {
            ctx->pc = 0x1A32F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a32f0;
        }
    }
    ctx->pc = 0x1A3414u;
label_1a3414:
    // 0x1a3414: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x1a3414u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1a3418: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a3418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a341c: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1A341Cu;
    {
        const bool branch_taken_0x1a341c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a341c) {
            ctx->pc = 0x1A346Cu;
            goto label_1a346c;
        }
    }
    ctx->pc = 0x1A3424u;
    // 0x1a3424: 0x12e00034  beqz        $s7, . + 4 + (0x34 << 2)
    ctx->pc = 0x1A3424u;
    {
        const bool branch_taken_0x1a3424 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3424u;
        // 0x1a3428: 0x8fa5008c  lw          $a1, 0x8C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3424) {
            ctx->pc = 0x1A34F8u;
            goto label_1a34f8;
        }
    }
    ctx->pc = 0x1A342Cu;
    // 0x1a342c: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x1a342cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
    // 0x1a3430: 0x3c080001  lui         $t0, 0x1
    ctx->pc = 0x1a3430u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)1 << 16));
    // 0x1a3434: 0x0  nop
    ctx->pc = 0x1a3434u;
    // NOP
label_1a3438:
    // 0x1a3438: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x1a3438u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a343c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1a343cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a3440: 0x29c03  sra         $s3, $v0, 16
    ctx->pc = 0x1a3440u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1a3444: 0x24e40001  addiu       $a0, $a3, 0x1
    ctx->pc = 0x1a3444u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1a3448: 0x8fa2009c  lw          $v0, 0x9C($sp)
    ctx->pc = 0x1a3448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x1a344c: 0xc83021  addu        $a2, $a2, $t0
    ctx->pc = 0x1a344cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x1a3450: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x1a3450u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x1a3454: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x1a3454u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x1a3458: 0x277102a  slt         $v0, $s3, $s7
    ctx->pc = 0x1a3458u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x1a345c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1A345Cu;
    {
        const bool branch_taken_0x1a345c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A3460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A345Cu;
        // 0x1a3460: 0x83380a  movz        $a3, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a345c) {
            ctx->pc = 0x1A3438u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a3438;
        }
    }
    ctx->pc = 0x1A3464u;
    // 0x1a3464: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x1A3464u;
    {
        const bool branch_taken_0x1a3464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3464u;
        // 0x1a3468: 0x8fa40098  lw          $a0, 0x98($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3464) {
            ctx->pc = 0x1A34FCu;
            goto label_1a34fc;
        }
    }
    ctx->pc = 0x1A346Cu;
label_1a346c:
    // 0x1a346c: 0x5800014  bltz        $t4, . + 4 + (0x14 << 2)
    ctx->pc = 0x1A346Cu;
    {
        const bool branch_taken_0x1a346c = (GPR_S32(ctx, 12) < 0);
        if (branch_taken_0x1a346c) {
            ctx->pc = 0x1A34C0u;
            goto label_1a34c0;
        }
    }
    ctx->pc = 0x1A3474u;
    // 0x1a3474: 0x19800010  blez        $t4, . + 4 + (0x10 << 2)
    ctx->pc = 0x1A3474u;
    {
        const bool branch_taken_0x1a3474 = (GPR_S32(ctx, 12) <= 0);
        ctx->pc = 0x1A3478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3474u;
        // 0x1a3478: 0x24100060  addiu       $s0, $zero, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3474) {
            ctx->pc = 0x1A34B8u;
            goto label_1a34b8;
        }
    }
    ctx->pc = 0x1A347Cu;
    // 0x1a347c: 0x8fa3007c  lw          $v1, 0x7C($sp)
    ctx->pc = 0x1a347cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x1a3480: 0x1908018  mult        $s0, $t4, $s0
    ctx->pc = 0x1a3480u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x1a3484: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1a3484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3488: 0x24060060  addiu       $a2, $zero, 0x60
    ctx->pc = 0x1a3488u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1a348c: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x1A348Cu;
    SET_GPR_U32(ctx, 31, 0x1A3494u);
    ctx->pc = 0x1A3490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A348Cu;
    // 0x1a3490: 0x702821  addu        $a1, $v1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x1A348Cu, 0x1A3494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3494u;
label_1a3494:
    // 0x1a3494: 0x8fa2007c  lw          $v0, 0x7C($sp)
    ctx->pc = 0x1a3494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x1a3498: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1a3498u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a349c: 0x24440060  addiu       $a0, $v0, 0x60
    ctx->pc = 0x1a349cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 96));
    // 0x1a34a0: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x1A34A0u;
    SET_GPR_U32(ctx, 31, 0x1A34A8u);
    ctx->pc = 0x1A34A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A34A0u;
    // 0x1a34a4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x1A34A0u, 0x1A34A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A34A8u;
label_1a34a8:
    // 0x1a34a8: 0x8fa4007c  lw          $a0, 0x7C($sp)
    ctx->pc = 0x1a34a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x1a34ac: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1a34acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a34b0: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x1A34B0u;
    SET_GPR_U32(ctx, 31, 0x1A34B8u);
    ctx->pc = 0x1A34B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A34B0u;
    // 0x1a34b4: 0x24060060  addiu       $a2, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x1A34B0u, 0x1A34B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A34B8u;
label_1a34b8:
    // 0x1a34b8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1A34B8u;
    {
        const bool branch_taken_0x1a34b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A34BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A34B8u;
        // 0x1a34bc: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a34b8) {
            ctx->pc = 0x1A34F8u;
            goto label_1a34f8;
        }
    }
    ctx->pc = 0x1A34C0u;
label_1a34c0:
    // 0x1a34c0: 0x12e0000d  beqz        $s7, . + 4 + (0xD << 2)
    ctx->pc = 0x1A34C0u;
    {
        const bool branch_taken_0x1a34c0 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A34C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A34C0u;
        // 0x1a34c4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a34c0) {
            ctx->pc = 0x1A34F8u;
            goto label_1a34f8;
        }
    }
    ctx->pc = 0x1A34C8u;
    // 0x1a34c8: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x1a34c8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
    // 0x1a34cc: 0x3c080001  lui         $t0, 0x1
    ctx->pc = 0x1a34ccu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)1 << 16));
label_1a34d0:
    // 0x1a34d0: 0x8fa30094  lw          $v1, 0x94($sp)
    ctx->pc = 0x1a34d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x1a34d4: 0x24e40001  addiu       $a0, $a3, 0x1
    ctx->pc = 0x1a34d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1a34d8: 0x731021  addu        $v0, $v1, $s3
    ctx->pc = 0x1a34d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x1a34dc: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x1a34dcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a34e0: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x1a34e0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a34e4: 0x39c03  sra         $s3, $v1, 16
    ctx->pc = 0x1a34e4u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 3), 16));
    // 0x1a34e8: 0xc83021  addu        $a2, $a2, $t0
    ctx->pc = 0x1a34e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x1a34ec: 0x277102a  slt         $v0, $s3, $s7
    ctx->pc = 0x1a34ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x1a34f0: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1A34F0u;
    {
        const bool branch_taken_0x1a34f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A34F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A34F0u;
        // 0x1a34f4: 0x85380a  movz        $a3, $a0, $a1 (Delay Slot)
        if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a34f0) {
            ctx->pc = 0x1A34D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a34d0;
        }
    }
    ctx->pc = 0x1A34F8u;
label_1a34f8:
    // 0x1a34f8: 0x8fa40098  lw          $a0, 0x98($sp)
    ctx->pc = 0x1a34f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
label_1a34fc:
    // 0x1a34fc: 0x14800002  bnez        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1A34FCu;
    {
        const bool branch_taken_0x1a34fc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A3500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A34FCu;
        // 0x1a3500: 0x8fa20084  lw          $v0, 0x84($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a34fc) {
            ctx->pc = 0x1A3508u;
            goto label_1a3508;
        }
    }
    ctx->pc = 0x1A3504u;
    // 0x1a3504: 0xa4470000  sh          $a3, 0x0($v0)
    ctx->pc = 0x1a3504u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 7));
label_1a3508:
    // 0x1a3508: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1A3508u;
    SET_GPR_U32(ctx, 31, 0x1A3510u);
    ctx->pc = 0x1A350Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3508u;
    // 0x1a350c: 0x8fa4008c  lw          $a0, 0x8C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1A3508u, 0x1A3510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3510u;
label_1a3510:
    // 0x1a3510: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1A3510u;
    SET_GPR_U32(ctx, 31, 0x1A3518u);
    ctx->pc = 0x1A3514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3510u;
    // 0x1a3514: 0x8fa40094  lw          $a0, 0x94($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1A3510u, 0x1A3518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3518u;
label_1a3518:
    // 0x1a3518: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1A3518u;
    SET_GPR_U32(ctx, 31, 0x1A3520u);
    ctx->pc = 0x1A351Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3518u;
    // 0x1a351c: 0x8fa40090  lw          $a0, 0x90($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1A3518u, 0x1A3520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3520u;
label_1a3520:
    // 0x1a3520: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1A3520u;
    SET_GPR_U32(ctx, 31, 0x1A3528u);
    ctx->pc = 0x1A3524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3520u;
    // 0x1a3524: 0x8fa40088  lw          $a0, 0x88($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1A3520u, 0x1A3528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3528u;
label_1a3528:
    // 0x1a3528: 0x8fa20098  lw          $v0, 0x98($sp)
    ctx->pc = 0x1a3528u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x1a352c: 0x7bb00160  lq          $s0, 0x160($sp)
    ctx->pc = 0x1a352cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x1a3530: 0x7bb10150  lq          $s1, 0x150($sp)
    ctx->pc = 0x1a3530u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x1a3534: 0x7bb20140  lq          $s2, 0x140($sp)
    ctx->pc = 0x1a3534u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1a3538: 0x7bb30130  lq          $s3, 0x130($sp)
    ctx->pc = 0x1a3538u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1a353c: 0x7bb40120  lq          $s4, 0x120($sp)
    ctx->pc = 0x1a353cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1a3540: 0x7bb50110  lq          $s5, 0x110($sp)
    ctx->pc = 0x1a3540u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1a3544: 0x7bb60100  lq          $s6, 0x100($sp)
    ctx->pc = 0x1a3544u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1a3548: 0x7bb700f0  lq          $s7, 0xF0($sp)
    ctx->pc = 0x1a3548u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1a354c: 0x7bbe00e0  lq          $fp, 0xE0($sp)
    ctx->pc = 0x1a354cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1a3550: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x1a3550u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1a3554: 0x3e00008  jr          $ra
    ctx->pc = 0x1A3554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A3558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3554u;
        // 0x1a3558: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A3554u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A355Cu;
    // 0x1a355c: 0x0  nop
    ctx->pc = 0x1a355cu;
    // NOP
}
