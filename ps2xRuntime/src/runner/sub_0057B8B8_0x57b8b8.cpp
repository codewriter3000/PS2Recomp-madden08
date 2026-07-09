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

// Function: sub_0057B8B8
// Address: 0x57b8b8 - 0x57b9e8
void sub_0057B8B8_0x57b8b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057B8B8_0x57b8b8");
#endif

    switch (ctx->pc) {
        case 0x57b8e0u: goto label_57b8e0;
        case 0x57b8f0u: goto label_57b8f0;
        case 0x57b8fcu: goto label_57b8fc;
        case 0x57b908u: goto label_57b908;
        case 0x57b91cu: goto label_57b91c;
        case 0x57b938u: goto label_57b938;
        case 0x57b948u: goto label_57b948;
        case 0x57b954u: goto label_57b954;
        case 0x57b95cu: goto label_57b95c;
        case 0x57b974u: goto label_57b974;
        case 0x57b994u: goto label_57b994;
        case 0x57b9b0u: goto label_57b9b0;
        case 0x57b9c0u: goto label_57b9c0;
        default: break;
    }

    ctx->pc = 0x57b8b8u;

    // 0x57b8b8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x57b8b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x57b8bc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x57b8bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x57b8c0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x57b8c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x57b8c4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x57b8c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b8c8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x57b8c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x57b8cc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x57b8ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b8d0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x57b8d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x57b8d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57b8d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57b8d8: 0xc1dbbc0  jal         func_76EF00
    ctx->pc = 0x57B8D8u;
    SET_GPR_U32(ctx, 31, 0x57B8E0u);
    ctx->pc = 0x57B8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57B8D8u;
    // 0x57b8dc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76EF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76EF00u, 0x57B8D8u, 0x57B8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57B8E0u;
label_57b8e0:
    // 0x57b8e0: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x57B8E0u;
    {
        const bool branch_taken_0x57b8e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57B8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57B8E0u;
        // 0x57b8e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57b8e0) {
            ctx->pc = 0x57B9B8u;
            goto label_57b9b8;
        }
    }
    ctx->pc = 0x57B8E8u;
    // 0x57b8e8: 0xc1dda12  jal         func_776848
    ctx->pc = 0x57B8E8u;
    SET_GPR_U32(ctx, 31, 0x57B8F0u);
    ctx->pc = 0x57B8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57B8E8u;
    // 0x57b8ec: 0x2631086c  addiu       $s1, $s1, 0x86C (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2156));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776848u, 0x57B8E8u, 0x57B8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57B8F0u;
label_57b8f0:
    // 0x57b8f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x57b8f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b8f4: 0xc15ee00  jal         func_57B800
    ctx->pc = 0x57B8F4u;
    SET_GPR_U32(ctx, 31, 0x57B8FCu);
    ctx->pc = 0x57B8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57B8F4u;
    // 0x57b8f8: 0x24530900  addiu       $s3, $v0, 0x900 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 2304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57B800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57B800u, 0x57B8F4u, 0x57B8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57B8FCu;
label_57b8fc:
    // 0x57b8fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x57b8fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b900: 0xc1ddf4c  jal         func_777D30
    ctx->pc = 0x57B900u;
    SET_GPR_U32(ctx, 31, 0x57B908u);
    ctx->pc = 0x57B904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57B900u;
    // 0x57b904: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x777D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x777D30u, 0x57B900u, 0x57B908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57B908u;
label_57b908:
    // 0x57b908: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x57B908u;
    {
        const bool branch_taken_0x57b908 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57B90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57B908u;
        // 0x57b90c: 0x3405a000  ori         $a1, $zero, 0xA000 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)40960);
        ctx->in_delay_slot = false;
        if (branch_taken_0x57b908) {
            ctx->pc = 0x57B964u;
            goto label_57b964;
        }
    }
    ctx->pc = 0x57B910u;
    // 0x57b910: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x57b910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b914: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x57B914u;
    SET_GPR_U32(ctx, 31, 0x57B91Cu);
    ctx->pc = 0x57B918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57B914u;
    // 0x57b918: 0x2052821  addu        $a1, $s0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x57B914u, 0x57B91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57B91Cu;
label_57b91c:
    // 0x57b91c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x57b91cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b920: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x57b920u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b924: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x57b924u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b928: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x57b928u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b92c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x57b92cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57b930: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x57B930u;
    SET_GPR_U32(ctx, 31, 0x57B938u);
    ctx->pc = 0x57B934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57B930u;
    // 0x57b934: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x57B930u, 0x57B938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57B938u;
label_57b938:
    // 0x57b938: 0x34059000  ori         $a1, $zero, 0x9000
    ctx->pc = 0x57b938u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)36864);
    // 0x57b93c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x57b93cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b940: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x57B940u;
    SET_GPR_U32(ctx, 31, 0x57B948u);
    ctx->pc = 0x57B944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57B940u;
    // 0x57b944: 0x2052821  addu        $a1, $s0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x57B940u, 0x57B948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57B948u;
label_57b948:
    // 0x57b948: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x57b948u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b94c: 0xc1ddf2e  jal         func_777CB8
    ctx->pc = 0x57B94Cu;
    SET_GPR_U32(ctx, 31, 0x57B954u);
    ctx->pc = 0x57B950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57B94Cu;
    // 0x57b950: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x777CB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x777CB8u, 0x57B94Cu, 0x57B954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57B954u;
label_57b954:
    // 0x57b954: 0xc1ddf64  jal         func_777D90
    ctx->pc = 0x57B954u;
    SET_GPR_U32(ctx, 31, 0x57B95Cu);
    ctx->pc = 0x57B958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57B954u;
    // 0x57b958: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x777D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x777D90u, 0x57B954u, 0x57B95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57B95Cu;
label_57b95c:
    // 0x57b95c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x57B95Cu;
    {
        const bool branch_taken_0x57b95c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57B960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57B95Cu;
        // 0x57b960: 0x2902b  sltu        $s2, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x57b95c) {
            ctx->pc = 0x57B978u;
            goto label_57b978;
        }
    }
    ctx->pc = 0x57B964u;
label_57b964:
    // 0x57b964: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x57b964u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x57b968: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x57b968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b96c: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x57B96Cu;
    SET_GPR_U32(ctx, 31, 0x57B974u);
    ctx->pc = 0x57B970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57B96Cu;
    // 0x57b970: 0x2052821  addu        $a1, $s0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x57B96Cu, 0x57B974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57B974u;
label_57b974:
    // 0x57b974: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x57b974u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_57b978:
    // 0x57b978: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x57b978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b97c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x57b97cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x57b980: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x57b980u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b984: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x57b984u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b988: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x57b988u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b98c: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x57B98Cu;
    SET_GPR_U32(ctx, 31, 0x57B994u);
    ctx->pc = 0x57B990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57B98Cu;
    // 0x57b990: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x57B98Cu, 0x57B994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57B994u;
label_57b994:
    // 0x57b994: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x57b994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b998: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x57b998u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b99c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x57b99cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b9a0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x57b9a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x57b9a4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x57b9a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b9a8: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x57B9A8u;
    SET_GPR_U32(ctx, 31, 0x57B9B0u);
    ctx->pc = 0x57B9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57B9A8u;
    // 0x57b9ac: 0x24090002  addiu       $t1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x57B9A8u, 0x57B9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57B9B0u;
label_57b9b0:
    // 0x57b9b0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x57B9B0u;
    {
        const bool branch_taken_0x57b9b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57B9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57B9B0u;
        // 0x57b9b4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57b9b0) {
            ctx->pc = 0x57B9C8u;
            goto label_57b9c8;
        }
    }
    ctx->pc = 0x57B9B8u;
label_57b9b8:
    // 0x57b9b8: 0xc150afe  jal         func_542BF8
    ctx->pc = 0x57B9B8u;
    SET_GPR_U32(ctx, 31, 0x57B9C0u);
    ctx->pc = 0x57B9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57B9B8u;
    // 0x57b9bc: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x542BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x542BF8u, 0x57B9B8u, 0x57B9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57B9C0u;
label_57b9c0:
    // 0x57b9c0: 0x2902b  sltu        $s2, $zero, $v0
    ctx->pc = 0x57b9c0u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x57b9c4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x57b9c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_57b9c8:
    // 0x57b9c8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x57b9c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x57b9cc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x57b9ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x57b9d0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x57b9d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57b9d4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x57b9d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57b9d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57b9d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57b9dc: 0x3e00008  jr          $ra
    ctx->pc = 0x57B9DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57B9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57B9DCu;
        // 0x57b9e0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57B9DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57B9E4u;
    // 0x57b9e4: 0x0  nop
    ctx->pc = 0x57b9e4u;
    // NOP
}
