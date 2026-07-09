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

// Function: sub_003C28A0
// Address: 0x3c28a0 - 0x3c29d8
void sub_003C28A0_0x3c28a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003C28A0_0x3c28a0");
#endif

    switch (ctx->pc) {
        case 0x3c28b4u: goto label_3c28b4;
        case 0x3c28c4u: goto label_3c28c4;
        case 0x3c28d8u: goto label_3c28d8;
        case 0x3c28e0u: goto label_3c28e0;
        case 0x3c2928u: goto label_3c2928;
        case 0x3c2944u: goto label_3c2944;
        case 0x3c294cu: goto label_3c294c;
        case 0x3c2960u: goto label_3c2960;
        case 0x3c296cu: goto label_3c296c;
        case 0x3c299cu: goto label_3c299c;
        case 0x3c29acu: goto label_3c29ac;
        case 0x3c29b8u: goto label_3c29b8;
        default: break;
    }

    ctx->pc = 0x3c28a0u;

    // 0x3c28a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c28a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3c28a4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c28a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3c28a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c28a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c28ac: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x3C28ACu;
    SET_GPR_U32(ctx, 31, 0x3C28B4u);
    ctx->pc = 0x3C28B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C28ACu;
    // 0x3c28b0: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x3C28ACu, 0x3C28B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C28B4u;
label_3c28b4:
    // 0x3c28b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c28b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c28b8: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x3c28b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x3c28bc: 0xc0e9494  jal         func_3A5250
    ctx->pc = 0x3C28BCu;
    SET_GPR_U32(ctx, 31, 0x3C28C4u);
    ctx->pc = 0x3C28C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C28BCu;
    // 0x3c28c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5250u, 0x3C28BCu, 0x3C28C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C28C4u;
label_3c28c4:
    // 0x3c28c4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c28c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3c28c8: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x3c28c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x3c28cc: 0x24633140  addiu       $v1, $v1, 0x3140
    ctx->pc = 0x3c28ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12608));
    // 0x3c28d0: 0xc0f1602  jal         func_3C5808
    ctx->pc = 0x3C28D0u;
    SET_GPR_U32(ctx, 31, 0x3C28D8u);
    ctx->pc = 0x3C28D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C28D0u;
    // 0x3c28d4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C5808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C5808u, 0x3C28D0u, 0x3C28D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C28D8u;
label_3c28d8:
    // 0x3c28d8: 0xc0b606c  jal         func_2D81B0
    ctx->pc = 0x3C28D8u;
    SET_GPR_U32(ctx, 31, 0x3C28E0u);
    ctx->pc = 0x3C28DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C28D8u;
    // 0x3c28dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D81B0u, 0x3C28D8u, 0x3C28E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C28E0u;
label_3c28e0:
    // 0x3c28e0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c28e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c28e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c28e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c28e8: 0x3e00008  jr          $ra
    ctx->pc = 0x3C28E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C28ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C28E8u;
        // 0x3c28ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C28E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C28F0u;
    // 0x3c28f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3c28f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3c28f4: 0x28a50005  slti        $a1, $a1, 0x5
    ctx->pc = 0x3c28f4u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x3c28f8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3c28f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3c28fc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3c28fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3c2900: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3c2900u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c2904: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3c2904u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3c2908: 0x14a00009  bnez        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x3C2908u;
    {
        const bool branch_taken_0x3c2908 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x3C290Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2908u;
        // 0x3c290c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c2908) {
            ctx->pc = 0x3C2930u;
            goto label_3c2930;
        }
    }
    ctx->pc = 0x3C2910u;
    // 0x3c2910: 0x28c20005  slti        $v0, $a2, 0x5
    ctx->pc = 0x3c2910u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x3c2914: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x3C2914u;
    {
        const bool branch_taken_0x3c2914 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C2918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2914u;
        // 0x3c2918: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c2914) {
            ctx->pc = 0x3C29BCu;
            goto label_3c29bc;
        }
    }
    ctx->pc = 0x3C291Cu;
    // 0x3c291c: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x3c291cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x3c2920: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3C2920u;
    SET_GPR_U32(ctx, 31, 0x3C2928u);
    ctx->pc = 0x3C2924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C2920u;
    // 0x3c2924: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C2920u, 0x3C2928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2928u;
label_3c2928:
    // 0x3c2928: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x3C2928u;
    {
        const bool branch_taken_0x3c2928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C292Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2928u;
        // 0x3c292c: 0xae40000c  sw          $zero, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c2928) {
            ctx->pc = 0x3C29B8u;
            goto label_3c29b8;
        }
    }
    ctx->pc = 0x3C2930u;
label_3c2930:
    // 0x3c2930: 0x28c20005  slti        $v0, $a2, 0x5
    ctx->pc = 0x3c2930u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x3c2934: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x3C2934u;
    {
        const bool branch_taken_0x3c2934 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3C2938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2934u;
        // 0x3c2938: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c2934) {
            ctx->pc = 0x3C29BCu;
            goto label_3c29bc;
        }
    }
    ctx->pc = 0x3C293Cu;
    // 0x3c293c: 0xc117a02  jal         func_45E808
    ctx->pc = 0x3C293Cu;
    SET_GPR_U32(ctx, 31, 0x3C2944u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3C293Cu, 0x3C2944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2944u;
label_3c2944:
    // 0x3c2944: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3C2944u;
    SET_GPR_U32(ctx, 31, 0x3C294Cu);
    ctx->pc = 0x3C2948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C2944u;
    // 0x3c2948: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3C2944u, 0x3C294Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C294Cu;
label_3c294c:
    // 0x3c294c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3c294cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c2950: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3c2950u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c2954: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c2954u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c2958: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3C2958u;
    SET_GPR_U32(ctx, 31, 0x3C2960u);
    ctx->pc = 0x3C295Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C2958u;
    // 0x3c295c: 0x24040090  addiu       $a0, $zero, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3C2958u, 0x3C2960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2960u;
label_3c2960:
    // 0x3c2960: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c2960u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c2964: 0xc0f0ef0  jal         func_3C3BC0
    ctx->pc = 0x3C2964u;
    SET_GPR_U32(ctx, 31, 0x3C296Cu);
    ctx->pc = 0x3C2968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C2964u;
    // 0x3c2968: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C3BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C3BC0u, 0x3C2964u, 0x3C296Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C296Cu;
label_3c296c:
    // 0x3c296c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c296cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3c2970: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c2970u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3c2974: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x3c2974u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
    // 0x3c2978: 0x24632fb0  addiu       $v1, $v1, 0x2FB0
    ctx->pc = 0x3c2978u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12208));
    // 0x3c297c: 0x24c63228  addiu       $a2, $a2, 0x3228
    ctx->pc = 0x3c297cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12840));
    // 0x3c2980: 0x244231f8  addiu       $v0, $v0, 0x31F8
    ctx->pc = 0x3c2980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12792));
    // 0x3c2984: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3c2984u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c2988: 0xae030024  sw          $v1, 0x24($s0)
    ctx->pc = 0x3c2988u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 3));
    // 0x3c298c: 0xae060004  sw          $a2, 0x4($s0)
    ctx->pc = 0x3c298cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 6));
    // 0x3c2990: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c2990u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c2994: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x3C2994u;
    SET_GPR_U32(ctx, 31, 0x3C299Cu);
    ctx->pc = 0x3C2998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C2994u;
    // 0x3c2998: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3C2994u, 0x3C299Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C299Cu;
label_3c299c:
    // 0x3c299c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c299cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c29a0: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x3c29a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x3c29a4: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3C29A4u;
    SET_GPR_U32(ctx, 31, 0x3C29ACu);
    ctx->pc = 0x3C29A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C29A4u;
    // 0x3c29a8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C29A4u, 0x3C29ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C29ACu;
label_3c29ac:
    // 0x3c29ac: 0xae50000c  sw          $s0, 0xC($s2)
    ctx->pc = 0x3c29acu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 16));
    // 0x3c29b0: 0xc0f0f98  jal         func_3C3E60
    ctx->pc = 0x3C29B0u;
    SET_GPR_U32(ctx, 31, 0x3C29B8u);
    ctx->pc = 0x3C29B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C29B0u;
    // 0x3c29b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C3E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C3E60u, 0x3C29B0u, 0x3C29B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C29B8u;
label_3c29b8:
    // 0x3c29b8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3c29b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3c29bc:
    // 0x3c29bc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3c29bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3c29c0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3c29c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c29c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c29c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c29c8: 0x3e00008  jr          $ra
    ctx->pc = 0x3C29C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C29CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C29C8u;
        // 0x3c29cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C29C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C29D0u;
    // 0x3c29d0: 0x3e00008  jr          $ra
    ctx->pc = 0x3C29D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C29D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C29D8u;
}
