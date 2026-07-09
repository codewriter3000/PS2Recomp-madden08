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

// Function: sub_0046D8B8
// Address: 0x46d8b8 - 0x46d9e0
void sub_0046D8B8_0x46d8b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046D8B8_0x46d8b8");
#endif

    switch (ctx->pc) {
        case 0x46d8f4u: goto label_46d8f4;
        case 0x46d918u: goto label_46d918;
        case 0x46d924u: goto label_46d924;
        case 0x46d940u: goto label_46d940;
        case 0x46d968u: goto label_46d968;
        case 0x46d978u: goto label_46d978;
        case 0x46d9a4u: goto label_46d9a4;
        case 0x46d9b0u: goto label_46d9b0;
        default: break;
    }

    ctx->pc = 0x46d8b8u;

    // 0x46d8b8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x46d8b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x46d8bc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x46d8bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x46d8c0: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x46d8c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x46d8c4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x46d8c4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46d8c8: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x46d8c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x46d8cc: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x46d8ccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46d8d0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x46d8d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x46d8d4: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x46d8d4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46d8d8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x46d8d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x46d8dc: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x46d8dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x46d8e0: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x46d8e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x46d8e4: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x46d8e4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x46d8e8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x46d8e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x46d8ec: 0xc11b562  jal         func_46D588
    ctx->pc = 0x46D8ECu;
    SET_GPR_U32(ctx, 31, 0x46D8F4u);
    ctx->pc = 0x46D8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46D8ECu;
    // 0x46d8f0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46D588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46D588u, 0x46D8ECu, 0x46D8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46D8F4u;
label_46d8f4:
    // 0x46d8f4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x46d8f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46d8f8: 0x3c080047  lui         $t0, 0x47
    ctx->pc = 0x46d8f8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)71 << 16));
    // 0x46d8fc: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x46d8fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x46d900: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x46d900u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46d904: 0x2508d5a0  addiu       $t0, $t0, -0x2A60
    ctx->pc = 0x46d904u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294956448));
    // 0x46d908: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x46d908u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x46d90c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x46d90cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46d910: 0xc1ecf8c  jal         func_7B3E30
    ctx->pc = 0x46D910u;
    SET_GPR_U32(ctx, 31, 0x46D918u);
    ctx->pc = 0x46D914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46D910u;
    // 0x46d914: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3E30u, 0x46D910u, 0x46D918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46D918u;
label_46d918:
    // 0x46d918: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x46d918u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x46d91c: 0xc1eceae  jal         func_7B3AB8
    ctx->pc = 0x46D91Cu;
    SET_GPR_U32(ctx, 31, 0x46D924u);
    ctx->pc = 0x46D920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46D91Cu;
    // 0x46d920: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3AB8u, 0x46D91Cu, 0x46D924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46D924u;
label_46d924:
    // 0x46d924: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x46d924u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46d928: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x46D928u;
    {
        const bool branch_taken_0x46d928 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x46D92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46D928u;
        // 0x46d92c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46d928) {
            ctx->pc = 0x46D944u;
            goto label_46d944;
        }
    }
    ctx->pc = 0x46D930u;
    // 0x46d930: 0x12020004  beq         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x46D930u;
    {
        const bool branch_taken_0x46d930 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x46D934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46D930u;
        // 0x46d934: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46d930) {
            ctx->pc = 0x46D944u;
            goto label_46d944;
        }
    }
    ctx->pc = 0x46D938u;
    // 0x46d938: 0xc11b53c  jal         func_46D4F0
    ctx->pc = 0x46D938u;
    SET_GPR_U32(ctx, 31, 0x46D940u);
    ctx->pc = 0x46D93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46D938u;
    // 0x46d93c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46D4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46D4F0u, 0x46D938u, 0x46D940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46D940u;
label_46d940:
    // 0x46d940: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x46d940u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_46d944:
    // 0x46d944: 0x1240001a  beqz        $s2, . + 4 + (0x1A << 2)
    ctx->pc = 0x46D944u;
    {
        const bool branch_taken_0x46d944 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x46D948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46D944u;
        // 0x46d948: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46d944) {
            ctx->pc = 0x46D9B0u;
            goto label_46d9b0;
        }
    }
    ctx->pc = 0x46D94Cu;
    // 0x46d94c: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x46D94Cu;
    {
        const bool branch_taken_0x46d94c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x46D950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46D94Cu;
        // 0x46d950: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46d94c) {
            ctx->pc = 0x46D970u;
            goto label_46d970;
        }
    }
    ctx->pc = 0x46D954u;
    // 0x46d954: 0x10b0000e  beq         $a1, $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x46D954u;
    {
        const bool branch_taken_0x46d954 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 16));
        if (branch_taken_0x46d954) {
            ctx->pc = 0x46D990u;
            goto label_46d990;
        }
    }
    ctx->pc = 0x46D95Cu;
    // 0x46d95c: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x46d95cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x46d960: 0xc1ececc  jal         func_7B3B30
    ctx->pc = 0x46D960u;
    SET_GPR_U32(ctx, 31, 0x46D968u);
    ctx->pc = 0x46D964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46D960u;
    // 0x46d964: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3B30u, 0x46D960u, 0x46D968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46D968u;
label_46d968:
    // 0x46d968: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x46D968u;
    {
        const bool branch_taken_0x46d968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x46d968) {
            ctx->pc = 0x46D990u;
            goto label_46d990;
        }
    }
    ctx->pc = 0x46D970u;
label_46d970:
    // 0x46d970: 0xc11b556  jal         func_46D558
    ctx->pc = 0x46D970u;
    SET_GPR_U32(ctx, 31, 0x46D978u);
    ctx->pc = 0x46D974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46D970u;
    // 0x46d974: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46D558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46D558u, 0x46D970u, 0x46D978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46D978u;
label_46d978:
    // 0x46d978: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x46d978u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x46d97c: 0xac550004  sw          $s5, 0x4($v0)
    ctx->pc = 0x46d97cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 21));
    // 0x46d980: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x46d980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46d984: 0xac560008  sw          $s6, 0x8($v0)
    ctx->pc = 0x46d984u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 22));
    // 0x46d988: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x46d988u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46d98c: 0xac740000  sw          $s4, 0x0($v1)
    ctx->pc = 0x46d98cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 20));
label_46d990:
    // 0x46d990: 0x12600007  beqz        $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x46D990u;
    {
        const bool branch_taken_0x46d990 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x46D994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46D990u;
        // 0x46d994: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46d990) {
            ctx->pc = 0x46D9B0u;
            goto label_46d9b0;
        }
    }
    ctx->pc = 0x46D998u;
    // 0x46d998: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x46d998u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x46d99c: 0xc1ece7c  jal         func_7B39F0
    ctx->pc = 0x46D99Cu;
    SET_GPR_U32(ctx, 31, 0x46D9A4u);
    ctx->pc = 0x46D9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46D99Cu;
    // 0x46d9a0: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B39F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B39F0u, 0x46D99Cu, 0x46D9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46D9A4u;
label_46d9a4:
    // 0x46d9a4: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x46d9a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46d9a8: 0xc11b528  jal         func_46D4A0
    ctx->pc = 0x46D9A8u;
    SET_GPR_U32(ctx, 31, 0x46D9B0u);
    ctx->pc = 0x46D9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46D9A8u;
    // 0x46d9ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46D4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46D4A0u, 0x46D9A8u, 0x46D9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46D9B0u;
label_46d9b0:
    // 0x46d9b0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x46d9b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46d9b4: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x46d9b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x46d9b8: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x46d9b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x46d9bc: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x46d9bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x46d9c0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x46d9c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x46d9c4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x46d9c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x46d9c8: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x46d9c8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x46d9cc: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x46d9ccu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x46d9d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x46d9d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46d9d4: 0x3e00008  jr          $ra
    ctx->pc = 0x46D9D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46D9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46D9D4u;
        // 0x46d9d8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46D9D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46D9DCu;
    // 0x46d9dc: 0x0  nop
    ctx->pc = 0x46d9dcu;
    // NOP
}
