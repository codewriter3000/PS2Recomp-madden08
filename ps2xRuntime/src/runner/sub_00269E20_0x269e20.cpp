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

// Function: sub_00269E20
// Address: 0x269e20 - 0x269f90
void sub_00269E20_0x269e20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00269E20_0x269e20");
#endif

    switch (ctx->pc) {
        case 0x269e4cu: goto label_269e4c;
        case 0x269e84u: goto label_269e84;
        case 0x269ea8u: goto label_269ea8;
        case 0x269ec0u: goto label_269ec0;
        case 0x269ed8u: goto label_269ed8;
        case 0x269ef0u: goto label_269ef0;
        case 0x269f04u: goto label_269f04;
        case 0x269f18u: goto label_269f18;
        case 0x269f40u: goto label_269f40;
        case 0x269f4cu: goto label_269f4c;
        case 0x269f60u: goto label_269f60;
        default: break;
    }

    ctx->pc = 0x269e20u;

    // 0x269e20: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x269e20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x269e24: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x269e24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x269e28: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x269e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x269e2c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x269e2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x269e30: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x269e30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x269e34: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x269e34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x269e38: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x269e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x269e3c: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x269e3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x269e40: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x269e40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x269e44: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x269E44u;
    SET_GPR_U32(ctx, 31, 0x269E4Cu);
    ctx->pc = 0x269E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269E44u;
    // 0x269e48: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x269E44u, 0x269E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269E4Cu;
label_269e4c:
    // 0x269e4c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x269e4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269e50: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x269e50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x269e54: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x269e54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x269e58: 0x24a5bde0  addiu       $a1, $a1, -0x4220
    ctx->pc = 0x269e58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950368));
    // 0x269e5c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x269e5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x269e60: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x269e60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x269e64: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x269e64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x269e68: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x269e68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x269e6c: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x269e6cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x269e70: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x269e70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269e74: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x269e74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x269e78: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x269e78u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269e7c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x269E7Cu;
    SET_GPR_U32(ctx, 31, 0x269E84u);
    ctx->pc = 0x269E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269E7Cu;
    // 0x269e80: 0x24080005  addiu       $t0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x269E7Cu, 0x269E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269E84u;
label_269e84:
    // 0x269e84: 0x97a30010  lhu         $v1, 0x10($sp)
    ctx->pc = 0x269e84u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x269e88: 0x10600027  beqz        $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x269E88u;
    {
        const bool branch_taken_0x269e88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x269E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269E88u;
        // 0x269e8c: 0x3c160016  lui         $s6, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269e88) {
            ctx->pc = 0x269F28u;
            goto label_269f28;
        }
    }
    ctx->pc = 0x269E90u;
    // 0x269e90: 0x3c150016  lui         $s5, 0x16
    ctx->pc = 0x269e90u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)22 << 16));
    // 0x269e94: 0x3c140016  lui         $s4, 0x16
    ctx->pc = 0x269e94u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)22 << 16));
    // 0x269e98: 0x3c130016  lui         $s3, 0x16
    ctx->pc = 0x269e98u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)22 << 16));
    // 0x269e9c: 0x3c120016  lui         $s2, 0x16
    ctx->pc = 0x269e9cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)22 << 16));
    // 0x269ea0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x269ea0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269ea4: 0x0  nop
    ctx->pc = 0x269ea4u;
    // NOP
label_269ea8:
    // 0x269ea8: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x269ea8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x269eac: 0x27a80024  addiu       $t0, $sp, 0x24
    ctx->pc = 0x269eacu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x269eb0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x269eb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269eb4: 0x26c5be28  addiu       $a1, $s6, -0x41D8
    ctx->pc = 0x269eb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294950440));
    // 0x269eb8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x269EB8u;
    SET_GPR_U32(ctx, 31, 0x269EC0u);
    ctx->pc = 0x269EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269EB8u;
    // 0x269ebc: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x269EB8u, 0x269EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269EC0u;
label_269ec0:
    // 0x269ec0: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x269ec0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x269ec4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x269ec4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269ec8: 0x26a5be58  addiu       $a1, $s5, -0x41A8
    ctx->pc = 0x269ec8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294950488));
    // 0x269ecc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x269eccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269ed0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x269ED0u;
    SET_GPR_U32(ctx, 31, 0x269ED8u);
    ctx->pc = 0x269ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269ED0u;
    // 0x269ed4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x269ED0u, 0x269ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269ED8u;
label_269ed8:
    // 0x269ed8: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x269ed8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x269edc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x269edcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269ee0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x269ee0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269ee4: 0x2685be98  addiu       $a1, $s4, -0x4168
    ctx->pc = 0x269ee4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294950552));
    // 0x269ee8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x269EE8u;
    SET_GPR_U32(ctx, 31, 0x269EF0u);
    ctx->pc = 0x269EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269EE8u;
    // 0x269eec: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x269EE8u, 0x269EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269EF0u;
label_269ef0:
    // 0x269ef0: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x269ef0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x269ef4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x269ef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269ef8: 0x2665bed8  addiu       $a1, $s3, -0x4128
    ctx->pc = 0x269ef8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294950616));
    // 0x269efc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x269EFCu;
    SET_GPR_U32(ctx, 31, 0x269F04u);
    ctx->pc = 0x269F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269EFCu;
    // 0x269f00: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x269EFCu, 0x269F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269F04u;
label_269f04:
    // 0x269f04: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x269f04u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x269f08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x269f08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269f0c: 0x2645bf08  addiu       $a1, $s2, -0x40F8
    ctx->pc = 0x269f0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294950664));
    // 0x269f10: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x269F10u;
    SET_GPR_U32(ctx, 31, 0x269F18u);
    ctx->pc = 0x269F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269F10u;
    // 0x269f14: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x269F10u, 0x269F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269F18u;
label_269f18:
    // 0x269f18: 0x97a30010  lhu         $v1, 0x10($sp)
    ctx->pc = 0x269f18u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x269f1c: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x269f1cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x269f20: 0x1460ffe1  bnez        $v1, . + 4 + (-0x1F << 2)
    ctx->pc = 0x269F20u;
    {
        const bool branch_taken_0x269f20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x269F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269F20u;
        // 0x269f24: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269f20) {
            ctx->pc = 0x269EA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_269ea8;
        }
    }
    ctx->pc = 0x269F28u;
label_269f28:
    // 0x269f28: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x269f28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x269f2c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x269f2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269f30: 0x24a5bf38  addiu       $a1, $a1, -0x40C8
    ctx->pc = 0x269f30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950712));
    // 0x269f34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x269f34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269f38: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x269F38u;
    SET_GPR_U32(ctx, 31, 0x269F40u);
    ctx->pc = 0x269F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269F38u;
    // 0x269f3c: 0x24070005  addiu       $a3, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x269F38u, 0x269F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269F40u;
label_269f40:
    // 0x269f40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x269f40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269f44: 0xc194600  jal         func_651800
    ctx->pc = 0x269F44u;
    SET_GPR_U32(ctx, 31, 0x269F4Cu);
    ctx->pc = 0x269F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269F44u;
    // 0x269f48: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651800u, 0x269F44u, 0x269F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269F4Cu;
label_269f4c:
    // 0x269f4c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x269f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x269f50: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x269F50u;
    {
        const bool branch_taken_0x269f50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x269F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269F50u;
        // 0x269f54: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269f50) {
            ctx->pc = 0x269F64u;
            goto label_269f64;
        }
    }
    ctx->pc = 0x269F58u;
    // 0x269f58: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x269F58u;
    SET_GPR_U32(ctx, 31, 0x269F60u);
    ctx->pc = 0x269F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269F58u;
    // 0x269f5c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x269F58u, 0x269F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269F60u;
label_269f60:
    // 0x269f60: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x269f60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_269f64:
    // 0x269f64: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x269f64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x269f68: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x269f68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x269f6c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x269f6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x269f70: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x269f70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x269f74: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x269f74u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x269f78: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x269f78u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x269f7c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x269f7cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x269f80: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x269f80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x269f84: 0x3e00008  jr          $ra
    ctx->pc = 0x269F84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x269F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269F84u;
        // 0x269f88: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x269F84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x269F8Cu;
    // 0x269f8c: 0x0  nop
    ctx->pc = 0x269f8cu;
    // NOP
}
