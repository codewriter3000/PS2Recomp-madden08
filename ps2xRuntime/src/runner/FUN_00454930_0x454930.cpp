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

// Function: FUN_00454930
// Address: 0x454930 - 0x454a58
void FUN_00454930_0x454930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00454930_0x454930");
#endif

    switch (ctx->pc) {
        case 0x454968u: goto label_454968;
        case 0x454978u: goto label_454978;
        case 0x45498cu: goto label_45498c;
        case 0x4549b4u: goto label_4549b4;
        case 0x4549d0u: goto label_4549d0;
        case 0x4549e8u: goto label_4549e8;
        case 0x4549fcu: goto label_4549fc;
        case 0x454a18u: goto label_454a18;
        case 0x454a24u: goto label_454a24;
        case 0x454a34u: goto label_454a34;
        default: break;
    }

    ctx->pc = 0x454930u;

    // 0x454930: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x454930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x454934: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x454934u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x454938: 0x8c42eba8  lw          $v0, -0x1458($v0)
    ctx->pc = 0x454938u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90EBA8u));
    // 0x45493c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x45493cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x454940: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x454940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x454944: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x454944u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x454948: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x454948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x45494c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x45494cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x454950: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x454950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x454954: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x454954u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x454958: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x454958u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x45495c: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x45495cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x454960: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x454960u;
    SET_GPR_U32(ctx, 31, 0x454968u);
    ctx->pc = 0x454964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454960u;
    // 0x454964: 0x2c730001  sltiu       $s3, $v1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x454960u, 0x454968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454968u;
label_454968:
    // 0x454968: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x454968u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45496c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x45496cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x454970: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x454970u;
    SET_GPR_U32(ctx, 31, 0x454978u);
    ctx->pc = 0x454974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454970u;
    // 0x454974: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x454970u, 0x454978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454978u;
label_454978:
    // 0x454978: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x454978u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45497c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x45497cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x454980: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x454980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x454984: 0xc1febcc  jal         func_7FAF30
    ctx->pc = 0x454984u;
    SET_GPR_U32(ctx, 31, 0x45498Cu);
    ctx->pc = 0x454988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454984u;
    // 0x454988: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FAF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FAF30u, 0x454984u, 0x45498Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45498Cu;
label_45498c:
    // 0x45498c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x45498cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x454990: 0x16000026  bnez        $s0, . + 4 + (0x26 << 2)
    ctx->pc = 0x454990u;
    {
        const bool branch_taken_0x454990 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x454994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454990u;
        // 0x454994: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454990) {
            ctx->pc = 0x454A2Cu;
            goto label_454a2c;
        }
    }
    ctx->pc = 0x454998u;
    // 0x454998: 0x3c110011  lui         $s1, 0x11
    ctx->pc = 0x454998u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)17 << 16));
    // 0x45499c: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x45499cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x4549a0: 0x26312398  addiu       $s1, $s1, 0x2398
    ctx->pc = 0x4549a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 9112));
    // 0x4549a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4549a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4549a8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4549a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4549ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4549ACu;
    SET_GPR_U32(ctx, 31, 0x4549B4u);
    ctx->pc = 0x4549B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4549ACu;
    // 0x4549b0: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4549ACu, 0x4549B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4549B4u;
label_4549b4:
    // 0x4549b4: 0x3c100011  lui         $s0, 0x11
    ctx->pc = 0x4549b4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
    // 0x4549b8: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x4549b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x4549bc: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x4549bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4549c0: 0x261023d0  addiu       $s0, $s0, 0x23D0
    ctx->pc = 0x4549c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9168));
    // 0x4549c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4549c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4549c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4549C8u;
    SET_GPR_U32(ctx, 31, 0x4549D0u);
    ctx->pc = 0x4549CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4549C8u;
    // 0x4549cc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4549C8u, 0x4549D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4549D0u;
label_4549d0:
    // 0x4549d0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x4549d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4549d4: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x4549d4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x4549d8: 0xf33823  subu        $a3, $a3, $s3
    ctx->pc = 0x4549d8u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 19)));
    // 0x4549dc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4549dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4549e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4549E0u;
    SET_GPR_U32(ctx, 31, 0x4549E8u);
    ctx->pc = 0x4549E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4549E0u;
    // 0x4549e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4549E0u, 0x4549E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4549E8u;
label_4549e8:
    // 0x4549e8: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x4549e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x4549ec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4549ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4549f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4549f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4549f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4549F4u;
    SET_GPR_U32(ctx, 31, 0x4549FCu);
    ctx->pc = 0x4549F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4549F4u;
    // 0x4549f8: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4549F4u, 0x4549FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4549FCu;
label_4549fc:
    // 0x4549fc: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x4549fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x454a00: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x454a00u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x454a04: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x454a04u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x454a08: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x454a08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x454a0c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x454a0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x454a10: 0xc1fe5f6  jal         func_7F97D8
    ctx->pc = 0x454A10u;
    SET_GPR_U32(ctx, 31, 0x454A18u);
    ctx->pc = 0x454A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454A10u;
    // 0x454a14: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F97D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F97D8u, 0x454A10u, 0x454A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454A18u;
label_454a18:
    // 0x454a18: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x454a18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x454a1c: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x454A1Cu;
    SET_GPR_U32(ctx, 31, 0x454A24u);
    ctx->pc = 0x454A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454A1Cu;
    // 0x454a20: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x454A1Cu, 0x454A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454A24u;
label_454a24:
    // 0x454a24: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x454A24u;
    {
        const bool branch_taken_0x454a24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x454A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454A24u;
        // 0x454a28: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454a24) {
            ctx->pc = 0x454A38u;
            goto label_454a38;
        }
    }
    ctx->pc = 0x454A2Cu;
label_454a2c:
    // 0x454a2c: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x454A2Cu;
    SET_GPR_U32(ctx, 31, 0x454A34u);
    ctx->pc = 0x454A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454A2Cu;
    // 0x454a30: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x454A2Cu, 0x454A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454A34u;
label_454a34:
    // 0x454a34: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x454a34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_454a38:
    // 0x454a38: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x454a38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x454a3c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x454a3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x454a40: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x454a40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x454a44: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x454a44u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x454a48: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x454a48u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x454a4c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x454a4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x454a50: 0x3e00008  jr          $ra
    ctx->pc = 0x454A50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x454A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454A50u;
        // 0x454a54: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x454A50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x454A58u;
}
