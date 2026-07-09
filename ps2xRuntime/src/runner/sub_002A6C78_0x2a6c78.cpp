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

// Function: sub_002A6C78
// Address: 0x2a6c78 - 0x2a6e88
void sub_002A6C78_0x2a6c78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A6C78_0x2a6c78");
#endif

    switch (ctx->pc) {
        case 0x2a6cd0u: goto label_2a6cd0;
        case 0x2a6cdcu: goto label_2a6cdc;
        case 0x2a6d20u: goto label_2a6d20;
        case 0x2a6d38u: goto label_2a6d38;
        case 0x2a6d48u: goto label_2a6d48;
        case 0x2a6d60u: goto label_2a6d60;
        case 0x2a6d70u: goto label_2a6d70;
        case 0x2a6d88u: goto label_2a6d88;
        case 0x2a6d98u: goto label_2a6d98;
        case 0x2a6dbcu: goto label_2a6dbc;
        case 0x2a6dd8u: goto label_2a6dd8;
        case 0x2a6df4u: goto label_2a6df4;
        case 0x2a6e08u: goto label_2a6e08;
        case 0x2a6e1cu: goto label_2a6e1c;
        case 0x2a6e30u: goto label_2a6e30;
        case 0x2a6e44u: goto label_2a6e44;
        case 0x2a6e58u: goto label_2a6e58;
        default: break;
    }

    ctx->pc = 0x2a6c78u;

    // 0x2a6c78: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2a6c78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x2a6c7c: 0x9382ff72  lbu         $v0, -0x8E($gp)
    ctx->pc = 0x2a6c7cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294967154)));
    // 0x2a6c80: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x2a6c80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x2a6c84: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x2a6c84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x2a6c88: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2a6c88u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a6c8c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x2a6c8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x2a6c90: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x2a6c90u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a6c94: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x2a6c94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x2a6c98: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x2a6c98u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a6c9c: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x2a6c9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x2a6ca0: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x2a6ca0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a6ca4: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x2a6ca4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x2a6ca8: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x2a6ca8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a6cac: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x2a6cacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x2a6cb0: 0x120b82d  daddu       $s7, $t1, $zero
    ctx->pc = 0x2a6cb0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a6cb4: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x2a6cb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x2a6cb8: 0x10400049  beqz        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x2A6CB8u;
    {
        const bool branch_taken_0x2a6cb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A6CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6CB8u;
        // 0x2a6cbc: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6cb8) {
            ctx->pc = 0x2A6DE0u;
            goto label_2a6de0;
        }
    }
    ctx->pc = 0x2A6CC0u;
    // 0x2a6cc0: 0x2411000d  addiu       $s1, $zero, 0xD
    ctx->pc = 0x2a6cc0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2a6cc4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x2a6cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x2a6cc8: 0x8c842f20  lw          $a0, 0x2F20($a0)
    ctx->pc = 0x2a6cc8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912F20u));
    // 0x2a6ccc: 0x0  nop
    ctx->pc = 0x2a6cccu;
    // NOP
label_2a6cd0:
    // 0x2a6cd0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2a6cd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a6cd4: 0xc18d3c6  jal         func_634F18
    ctx->pc = 0x2A6CD4u;
    SET_GPR_U32(ctx, 31, 0x2A6CDCu);
    ctx->pc = 0x2A6CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A6CD4u;
    // 0x2a6cd8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x634F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x634F18u, 0x2A6CD4u, 0x2A6CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6CDCu;
label_2a6cdc:
    // 0x2a6cdc: 0x2623fff3  addiu       $v1, $s1, -0xD
    ctx->pc = 0x2a6cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967283));
    // 0x2a6ce0: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x2a6ce0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x2a6ce4: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x2A6CE4u;
    {
        const bool branch_taken_0x2a6ce4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A6CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6CE4u;
        // 0x2a6ce8: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6ce4) {
            ctx->pc = 0x2A6DBCu;
            goto label_2a6dbc;
        }
    }
    ctx->pc = 0x2A6CECu;
    // 0x2a6cec: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2a6cecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2a6cf0: 0x2442de50  addiu       $v0, $v0, -0x21B0
    ctx->pc = 0x2a6cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958672));
    // 0x2a6cf4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2a6cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2a6cf8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2a6cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2a6cfc: 0x800008  jr          $a0
    ctx->pc = 0x2A6CFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2A6D04u: goto label_2a6d04;
            case 0x2A6D28u: goto label_2a6d28;
            case 0x2A6D50u: goto label_2a6d50;
            case 0x2A6D78u: goto label_2a6d78;
            case 0x2A6DA0u: goto label_2a6da0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A6CFCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2A6D04u;
label_2a6d04:
    // 0x2a6d04: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x2a6d04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a6d08: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2a6d08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2a6d0c: 0x24a5d6f0  addiu       $a1, $a1, -0x2910
    ctx->pc = 0x2a6d0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956784));
    // 0x2a6d10: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2a6d10u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x2a6d14: 0x44060800  mfc1        $a2, $f1
    ctx->pc = 0x2a6d14u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x2a6d18: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2A6D18u;
    SET_GPR_U32(ctx, 31, 0x2A6D20u);
    ctx->pc = 0x2A6D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A6D18u;
    // 0x2a6d1c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2A6D18u, 0x2A6D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6D20u;
label_2a6d20:
    // 0x2a6d20: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x2A6D20u;
    {
        const bool branch_taken_0x2a6d20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A6D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6D20u;
        // 0x2a6d24: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6d20) {
            ctx->pc = 0x2A6DC0u;
            goto label_2a6dc0;
        }
    }
    ctx->pc = 0x2A6D28u;
label_2a6d28:
    // 0x2a6d28: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x2a6d28u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x2a6d2c: 0xc7ac0000  lwc1        $f12, 0x0($sp)
    ctx->pc = 0x2a6d2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2a6d30: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x2A6D30u;
    SET_GPR_U32(ctx, 31, 0x2A6D38u);
    ctx->pc = 0x2A6D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A6D30u;
    // 0x2a6d34: 0x2610d6f8  addiu       $s0, $s0, -0x2908 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x2A6D30u, 0x2A6D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6D38u;
label_2a6d38:
    // 0x2a6d38: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a6d38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a6d3c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2a6d3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a6d40: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2A6D40u;
    SET_GPR_U32(ctx, 31, 0x2A6D48u);
    ctx->pc = 0x2A6D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A6D40u;
    // 0x2a6d44: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2A6D40u, 0x2A6D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6D48u;
label_2a6d48:
    // 0x2a6d48: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x2A6D48u;
    {
        const bool branch_taken_0x2a6d48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A6D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6D48u;
        // 0x2a6d4c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6d48) {
            ctx->pc = 0x2A6DC0u;
            goto label_2a6dc0;
        }
    }
    ctx->pc = 0x2A6D50u;
label_2a6d50:
    // 0x2a6d50: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x2a6d50u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x2a6d54: 0xc7ac0000  lwc1        $f12, 0x0($sp)
    ctx->pc = 0x2a6d54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2a6d58: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x2A6D58u;
    SET_GPR_U32(ctx, 31, 0x2A6D60u);
    ctx->pc = 0x2A6D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A6D58u;
    // 0x2a6d5c: 0x2610d6f8  addiu       $s0, $s0, -0x2908 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x2A6D58u, 0x2A6D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6D60u;
label_2a6d60:
    // 0x2a6d60: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a6d60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a6d64: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2a6d64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a6d68: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2A6D68u;
    SET_GPR_U32(ctx, 31, 0x2A6D70u);
    ctx->pc = 0x2A6D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A6D68u;
    // 0x2a6d6c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2A6D68u, 0x2A6D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6D70u;
label_2a6d70:
    // 0x2a6d70: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2A6D70u;
    {
        const bool branch_taken_0x2a6d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A6D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6D70u;
        // 0x2a6d74: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6d70) {
            ctx->pc = 0x2A6DC0u;
            goto label_2a6dc0;
        }
    }
    ctx->pc = 0x2A6D78u;
label_2a6d78:
    // 0x2a6d78: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x2a6d78u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x2a6d7c: 0xc7ac0000  lwc1        $f12, 0x0($sp)
    ctx->pc = 0x2a6d7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2a6d80: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x2A6D80u;
    SET_GPR_U32(ctx, 31, 0x2A6D88u);
    ctx->pc = 0x2A6D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A6D80u;
    // 0x2a6d84: 0x2610d6f8  addiu       $s0, $s0, -0x2908 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x2A6D80u, 0x2A6D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6D88u;
label_2a6d88:
    // 0x2a6d88: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a6d88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a6d8c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2a6d8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a6d90: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2A6D90u;
    SET_GPR_U32(ctx, 31, 0x2A6D98u);
    ctx->pc = 0x2A6D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A6D90u;
    // 0x2a6d94: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2A6D90u, 0x2A6D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6D98u;
label_2a6d98:
    // 0x2a6d98: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2A6D98u;
    {
        const bool branch_taken_0x2a6d98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A6D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6D98u;
        // 0x2a6d9c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6d98) {
            ctx->pc = 0x2A6DC0u;
            goto label_2a6dc0;
        }
    }
    ctx->pc = 0x2A6DA0u;
label_2a6da0:
    // 0x2a6da0: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x2a6da0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a6da4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2a6da4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2a6da8: 0x24a5d660  addiu       $a1, $a1, -0x29A0
    ctx->pc = 0x2a6da8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956640));
    // 0x2a6dac: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2a6dacu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x2a6db0: 0x44060800  mfc1        $a2, $f1
    ctx->pc = 0x2a6db0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x2a6db4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2A6DB4u;
    SET_GPR_U32(ctx, 31, 0x2A6DBCu);
    ctx->pc = 0x2A6DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A6DB4u;
    // 0x2a6db8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2A6DB4u, 0x2A6DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6DBCu;
label_2a6dbc:
    // 0x2a6dbc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2a6dbcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_2a6dc0:
    // 0x2a6dc0: 0x2a220012  slti        $v0, $s1, 0x12
    ctx->pc = 0x2a6dc0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x2a6dc4: 0x1440ffc2  bnez        $v0, . + 4 + (-0x3E << 2)
    ctx->pc = 0x2A6DC4u;
    {
        const bool branch_taken_0x2a6dc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A6DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6DC4u;
        // 0x2a6dc8: 0x8f8457b0  lw          $a0, 0x57B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22448)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6dc4) {
            ctx->pc = 0x2A6CD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a6cd0;
        }
    }
    ctx->pc = 0x2A6DCCu;
    // 0x2a6dcc: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x2a6dccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a6dd0: 0xc18d390  jal         func_634E40
    ctx->pc = 0x2A6DD0u;
    SET_GPR_U32(ctx, 31, 0x2A6DD8u);
    ctx->pc = 0x2A6DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A6DD0u;
    // 0x2a6dd4: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x634E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x634E40u, 0x2A6DD0u, 0x2A6DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6DD8u;
label_2a6dd8:
    // 0x2a6dd8: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x2A6DD8u;
    {
        const bool branch_taken_0x2a6dd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A6DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6DD8u;
        // 0x2a6ddc: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6dd8) {
            ctx->pc = 0x2A6E5Cu;
            goto label_2a6e5c;
        }
    }
    ctx->pc = 0x2A6DE0u;
label_2a6de0:
    // 0x2a6de0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x2a6de0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x2a6de4: 0x8c842f20  lw          $a0, 0x2F20($a0)
    ctx->pc = 0x2a6de4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912F20u));
    // 0x2a6de8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a6de8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a6dec: 0xc09117e  jal         func_2445F8
    ctx->pc = 0x2A6DECu;
    SET_GPR_U32(ctx, 31, 0x2A6DF4u);
    ctx->pc = 0x2A6DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A6DECu;
    // 0x2a6df0: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2445F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2445F8u, 0x2A6DECu, 0x2A6DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6DF4u;
label_2a6df4:
    // 0x2a6df4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x2a6df4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x2a6df8: 0x8c842f20  lw          $a0, 0x2F20($a0)
    ctx->pc = 0x2a6df8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912F20u));
    // 0x2a6dfc: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2a6dfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a6e00: 0xc09117e  jal         func_2445F8
    ctx->pc = 0x2A6E00u;
    SET_GPR_U32(ctx, 31, 0x2A6E08u);
    ctx->pc = 0x2A6E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A6E00u;
    // 0x2a6e04: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2445F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2445F8u, 0x2A6E00u, 0x2A6E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6E08u;
label_2a6e08:
    // 0x2a6e08: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x2a6e08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x2a6e0c: 0x8c842f20  lw          $a0, 0x2F20($a0)
    ctx->pc = 0x2a6e0cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912F20u));
    // 0x2a6e10: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2a6e10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a6e14: 0xc09117e  jal         func_2445F8
    ctx->pc = 0x2A6E14u;
    SET_GPR_U32(ctx, 31, 0x2A6E1Cu);
    ctx->pc = 0x2A6E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A6E14u;
    // 0x2a6e18: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2445F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2445F8u, 0x2A6E14u, 0x2A6E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6E1Cu;
label_2a6e1c:
    // 0x2a6e1c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x2a6e1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x2a6e20: 0x8c842f20  lw          $a0, 0x2F20($a0)
    ctx->pc = 0x2a6e20u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912F20u));
    // 0x2a6e24: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x2a6e24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a6e28: 0xc09117e  jal         func_2445F8
    ctx->pc = 0x2A6E28u;
    SET_GPR_U32(ctx, 31, 0x2A6E30u);
    ctx->pc = 0x2A6E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A6E28u;
    // 0x2a6e2c: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2445F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2445F8u, 0x2A6E28u, 0x2A6E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6E30u;
label_2a6e30:
    // 0x2a6e30: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x2a6e30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x2a6e34: 0x8c842f20  lw          $a0, 0x2F20($a0)
    ctx->pc = 0x2a6e34u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912F20u));
    // 0x2a6e38: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2a6e38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a6e3c: 0xc09117e  jal         func_2445F8
    ctx->pc = 0x2A6E3Cu;
    SET_GPR_U32(ctx, 31, 0x2A6E44u);
    ctx->pc = 0x2A6E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A6E3Cu;
    // 0x2a6e40: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2445F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2445F8u, 0x2A6E3Cu, 0x2A6E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6E44u;
label_2a6e44:
    // 0x2a6e44: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x2a6e44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x2a6e48: 0x8c842f20  lw          $a0, 0x2F20($a0)
    ctx->pc = 0x2a6e48u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912F20u));
    // 0x2a6e4c: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x2a6e4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a6e50: 0xc09117e  jal         func_2445F8
    ctx->pc = 0x2A6E50u;
    SET_GPR_U32(ctx, 31, 0x2A6E58u);
    ctx->pc = 0x2A6E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A6E50u;
    // 0x2a6e54: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2445F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2445F8u, 0x2A6E50u, 0x2A6E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6E58u;
label_2a6e58:
    // 0x2a6e58: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x2a6e58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_2a6e5c:
    // 0x2a6e5c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x2a6e5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2a6e60: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x2a6e60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2a6e64: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x2a6e64u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2a6e68: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x2a6e68u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2a6e6c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x2a6e6cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2a6e70: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x2a6e70u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a6e74: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x2a6e74u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a6e78: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2a6e78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a6e7c: 0x3e00008  jr          $ra
    ctx->pc = 0x2A6E7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A6E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6E7Cu;
        // 0x2a6e80: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A6E7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A6E84u;
    // 0x2a6e84: 0x0  nop
    ctx->pc = 0x2a6e84u;
    // NOP
}
