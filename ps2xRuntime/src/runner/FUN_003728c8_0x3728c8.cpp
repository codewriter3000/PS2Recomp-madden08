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

// Function: FUN_003728c8
// Address: 0x3728c8 - 0x3729dc
void FUN_003728c8_0x3728c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003728c8_0x3728c8");
#endif

    switch (ctx->pc) {
        case 0x3728c8u: goto label_3728c8;
        case 0x3728ccu: goto label_3728cc;
        case 0x3728d0u: goto label_3728d0;
        case 0x3728d4u: goto label_3728d4;
        case 0x3728d8u: goto label_3728d8;
        case 0x3728dcu: goto label_3728dc;
        case 0x3728e0u: goto label_3728e0;
        case 0x3728e4u: goto label_3728e4;
        case 0x3728e8u: goto label_3728e8;
        case 0x3728ecu: goto label_3728ec;
        case 0x3728f0u: goto label_3728f0;
        case 0x3728f4u: goto label_3728f4;
        case 0x3728f8u: goto label_3728f8;
        case 0x3728fcu: goto label_3728fc;
        case 0x372900u: goto label_372900;
        case 0x372904u: goto label_372904;
        case 0x372908u: goto label_372908;
        case 0x37290cu: goto label_37290c;
        case 0x372910u: goto label_372910;
        case 0x372914u: goto label_372914;
        case 0x372918u: goto label_372918;
        case 0x37291cu: goto label_37291c;
        case 0x372920u: goto label_372920;
        case 0x372924u: goto label_372924;
        case 0x372928u: goto label_372928;
        case 0x37292cu: goto label_37292c;
        case 0x372930u: goto label_372930;
        case 0x372934u: goto label_372934;
        case 0x372938u: goto label_372938;
        case 0x37293cu: goto label_37293c;
        case 0x372940u: goto label_372940;
        case 0x372944u: goto label_372944;
        case 0x372948u: goto label_372948;
        case 0x37294cu: goto label_37294c;
        case 0x372950u: goto label_372950;
        case 0x372954u: goto label_372954;
        case 0x372958u: goto label_372958;
        case 0x37295cu: goto label_37295c;
        case 0x372960u: goto label_372960;
        case 0x372964u: goto label_372964;
        case 0x372968u: goto label_372968;
        case 0x37296cu: goto label_37296c;
        case 0x372970u: goto label_372970;
        case 0x372974u: goto label_372974;
        case 0x372978u: goto label_372978;
        case 0x37297cu: goto label_37297c;
        case 0x372980u: goto label_372980;
        case 0x372984u: goto label_372984;
        case 0x372988u: goto label_372988;
        case 0x37298cu: goto label_37298c;
        case 0x372990u: goto label_372990;
        case 0x372994u: goto label_372994;
        case 0x372998u: goto label_372998;
        case 0x37299cu: goto label_37299c;
        case 0x3729a0u: goto label_3729a0;
        case 0x3729a4u: goto label_3729a4;
        case 0x3729a8u: goto label_3729a8;
        case 0x3729acu: goto label_3729ac;
        case 0x3729b0u: goto label_3729b0;
        case 0x3729b4u: goto label_3729b4;
        case 0x3729b8u: goto label_3729b8;
        case 0x3729bcu: goto label_3729bc;
        case 0x3729c0u: goto label_3729c0;
        case 0x3729c4u: goto label_3729c4;
        case 0x3729c8u: goto label_3729c8;
        case 0x3729ccu: goto label_3729cc;
        case 0x3729d0u: goto label_3729d0;
        case 0x3729d4u: goto label_3729d4;
        case 0x3729d8u: goto label_3729d8;
        default: break;
    }

    ctx->pc = 0x3728c8u;

label_3728c8:
    // 0x3728c8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3728c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3728cc:
    // 0x3728cc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3728ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3728d0:
    // 0x3728d0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3728d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3728d4:
    // 0x3728d4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3728d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3728d8:
    // 0x3728d8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3728d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3728dc:
    // 0x3728dc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3728dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3728e0:
    // 0x3728e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3728e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3728e4:
    // 0x3728e4: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x3728e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_3728e8:
    // 0x3728e8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_3728ec:
    if (ctx->pc == 0x3728ECu) {
        ctx->pc = 0x3728ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3728E8u;
        // 0x3728ec: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3728F0u;
        goto label_3728f0;
    }
    ctx->pc = 0x3728E8u;
    {
        const bool branch_taken_0x3728e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3728ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3728E8u;
        // 0x3728ec: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3728e8) {
            ctx->pc = 0x372918u;
            goto label_372918;
        }
    }
    ctx->pc = 0x3728F0u;
label_3728f0:
    // 0x3728f0: 0x5260000a  beql        $s3, $zero, . + 4 + (0xA << 2)
label_3728f4:
    if (ctx->pc == 0x3728F4u) {
        ctx->pc = 0x3728F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3728F0u;
        // 0x3728f4: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3728F8u;
        goto label_3728f8;
    }
    ctx->pc = 0x3728F0u;
    {
        const bool branch_taken_0x3728f0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x3728f0) {
            ctx->pc = 0x3728F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3728F0u;
            // 0x3728f4: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37291Cu;
            goto label_37291c;
        }
    }
    ctx->pc = 0x3728F8u;
label_3728f8:
    // 0x3728f8: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x3728f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_3728fc:
    // 0x3728fc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3728fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_372900:
    // 0x372900: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x372900u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_372904:
    // 0x372904: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x372904u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_372908:
    // 0x372908: 0x60f809  jalr        $v1
label_37290c:
    if (ctx->pc == 0x37290Cu) {
        ctx->pc = 0x37290Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372908u;
        // 0x37290c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372910u;
        goto label_372910;
    }
    ctx->pc = 0x372908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x372910u);
        ctx->pc = 0x37290Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372908u;
        // 0x37290c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x372908u, 0x372910u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x372910u;
label_372910:
    // 0x372910: 0x1000002b  b           . + 4 + (0x2B << 2)
label_372914:
    if (ctx->pc == 0x372914u) {
        ctx->pc = 0x372914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372910u;
        // 0x372914: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372918u;
        goto label_372918;
    }
    ctx->pc = 0x372910u;
    {
        const bool branch_taken_0x372910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x372914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372910u;
        // 0x372914: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x372910) {
            ctx->pc = 0x3729C0u;
            goto label_3729c0;
        }
    }
    ctx->pc = 0x372918u;
label_372918:
    // 0x372918: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x372918u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_37291c:
    // 0x37291c: 0x2411fff3  addiu       $s1, $zero, -0xD
    ctx->pc = 0x37291cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967283));
label_372920:
    // 0x372920: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x372920u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
label_372924:
    // 0x372924: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x372924u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
label_372928:
    // 0x372928: 0xc117a02  jal         func_45E808
label_37292c:
    if (ctx->pc == 0x37292Cu) {
        ctx->pc = 0x37292Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372928u;
        // 0x37292c: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372930u;
        goto label_372930;
    }
    ctx->pc = 0x372928u;
    SET_GPR_U32(ctx, 31, 0x372930u);
    ctx->pc = 0x37292Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372928u;
    // 0x37292c: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x372928u, 0x372930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372930u;
label_372930:
    // 0x372930: 0xc117170  jal         func_45C5C0
label_372934:
    if (ctx->pc == 0x372934u) {
        ctx->pc = 0x372934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372930u;
        // 0x372934: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372938u;
        goto label_372938;
    }
    ctx->pc = 0x372930u;
    SET_GPR_U32(ctx, 31, 0x372938u);
    ctx->pc = 0x372934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372930u;
    // 0x372934: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x372930u, 0x372938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372938u;
label_372938:
    // 0x372938: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x372938u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37293c:
    // 0x37293c: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x37293cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_372940:
    // 0x372940: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x372940u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_372944:
    // 0x372944: 0xc115ce6  jal         func_457398
label_372948:
    if (ctx->pc == 0x372948u) {
        ctx->pc = 0x372948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372944u;
        // 0x372948: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37294Cu;
        goto label_37294c;
    }
    ctx->pc = 0x372944u;
    SET_GPR_U32(ctx, 31, 0x37294Cu);
    ctx->pc = 0x372948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372944u;
    // 0x372948: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x372944u, 0x37294Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37294Cu;
label_37294c:
    // 0x37294c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x37294cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_372950:
    // 0x372950: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x372950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_372954:
    // 0x372954: 0xc0dc726  jal         func_371C98
label_372958:
    if (ctx->pc == 0x372958u) {
        ctx->pc = 0x372958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372954u;
        // 0x372958: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37295Cu;
        goto label_37295c;
    }
    ctx->pc = 0x372954u;
    SET_GPR_U32(ctx, 31, 0x37295Cu);
    ctx->pc = 0x372958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372954u;
    // 0x372958: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x371C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x371C98u, 0x372954u, 0x37295Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37295Cu;
label_37295c:
    // 0x37295c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x37295cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_372960:
    // 0x372960: 0xc117a4c  jal         func_45E930
label_372964:
    if (ctx->pc == 0x372964u) {
        ctx->pc = 0x372964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372960u;
        // 0x372964: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372968u;
        goto label_372968;
    }
    ctx->pc = 0x372960u;
    SET_GPR_U32(ctx, 31, 0x372968u);
    ctx->pc = 0x372964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372960u;
    // 0x372964: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x372960u, 0x372968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372968u;
label_372968:
    // 0x372968: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x372968u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_37296c:
    // 0x37296c: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x37296cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_372970:
    // 0x372970: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x372970u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_372974:
    // 0x372974: 0x24054e20  addiu       $a1, $zero, 0x4E20
    ctx->pc = 0x372974u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20000));
label_372978:
    // 0x372978: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x372978u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_37297c:
    // 0x37297c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x37297cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_372980:
    // 0x372980: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x372980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_372984:
    // 0x372984: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x372984u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_372988:
    // 0x372988: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x372988u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_37298c:
    // 0x37298c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x37298cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_372990:
    // 0x372990: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x372990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_372994:
    // 0x372994: 0x40f809  jalr        $v0
label_372998:
    if (ctx->pc == 0x372998u) {
        ctx->pc = 0x372998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372994u;
        // 0x372998: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37299Cu;
        goto label_37299c;
    }
    ctx->pc = 0x372994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37299Cu);
        ctx->pc = 0x372998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372994u;
        // 0x372998: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x372994u, 0x37299Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37299Cu;
label_37299c:
    // 0x37299c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x37299cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3729a0:
    // 0x3729a0: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x3729a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_3729a4:
    // 0x3729a4: 0xc115d5a  jal         func_457568
label_3729a8:
    if (ctx->pc == 0x3729A8u) {
        ctx->pc = 0x3729A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3729A4u;
        // 0x3729a8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3729ACu;
        goto label_3729ac;
    }
    ctx->pc = 0x3729A4u;
    SET_GPR_U32(ctx, 31, 0x3729ACu);
    ctx->pc = 0x3729A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3729A4u;
    // 0x3729a8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3729A4u, 0x3729ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3729ACu;
label_3729ac:
    // 0x3729ac: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x3729acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_3729b0:
    // 0x3729b0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3729b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3729b4:
    // 0x3729b4: 0xae500014  sw          $s0, 0x14($s2)
    ctx->pc = 0x3729b4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 16));
label_3729b8:
    // 0x3729b8: 0x711824  and         $v1, $v1, $s1
    ctx->pc = 0x3729b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
label_3729bc:
    // 0x3729bc: 0xae430010  sw          $v1, 0x10($s2)
    ctx->pc = 0x3729bcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 3));
label_3729c0:
    // 0x3729c0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3729c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3729c4:
    // 0x3729c4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3729c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3729c8:
    // 0x3729c8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3729c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3729cc:
    // 0x3729cc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3729ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3729d0:
    // 0x3729d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3729d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3729d4:
    // 0x3729d4: 0x3e00008  jr          $ra
label_3729d8:
    if (ctx->pc == 0x3729D8u) {
        ctx->pc = 0x3729D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3729D4u;
        // 0x3729d8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3729DCu;
        goto label_fallthrough_0x3729d4;
    }
    ctx->pc = 0x3729D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3729D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3729D4u;
        // 0x3729d8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3729D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3729d4:
    ctx->pc = 0x3729DCu;
}
