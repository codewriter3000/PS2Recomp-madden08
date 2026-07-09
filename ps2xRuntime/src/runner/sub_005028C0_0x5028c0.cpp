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

// Function: sub_005028C0
// Address: 0x5028c0 - 0x503158
void sub_005028C0_0x5028c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005028C0_0x5028c0");
#endif

    switch (ctx->pc) {
        case 0x5028e8u: goto label_5028e8;
        case 0x5028f0u: goto label_5028f0;
        case 0x502934u: goto label_502934;
        case 0x50294cu: goto label_50294c;
        case 0x502960u: goto label_502960;
        case 0x502978u: goto label_502978;
        case 0x502a04u: goto label_502a04;
        case 0x502a20u: goto label_502a20;
        case 0x502ab0u: goto label_502ab0;
        case 0x502ab8u: goto label_502ab8;
        case 0x502ad8u: goto label_502ad8;
        case 0x502b0cu: goto label_502b0c;
        case 0x502b20u: goto label_502b20;
        case 0x502b34u: goto label_502b34;
        case 0x502b4cu: goto label_502b4c;
        case 0x502b70u: goto label_502b70;
        case 0x502bbcu: goto label_502bbc;
        case 0x502c10u: goto label_502c10;
        case 0x502c60u: goto label_502c60;
        case 0x502c74u: goto label_502c74;
        case 0x502c8cu: goto label_502c8c;
        case 0x502cacu: goto label_502cac;
        case 0x502cc0u: goto label_502cc0;
        case 0x502cd8u: goto label_502cd8;
        case 0x502ce4u: goto label_502ce4;
        case 0x502cf4u: goto label_502cf4;
        case 0x502d08u: goto label_502d08;
        case 0x502d18u: goto label_502d18;
        case 0x502d6cu: goto label_502d6c;
        case 0x502d78u: goto label_502d78;
        case 0x502d8cu: goto label_502d8c;
        case 0x502db0u: goto label_502db0;
        case 0x502dfcu: goto label_502dfc;
        case 0x502e14u: goto label_502e14;
        case 0x502e2cu: goto label_502e2c;
        case 0x502e38u: goto label_502e38;
        case 0x502e5cu: goto label_502e5c;
        case 0x502e6cu: goto label_502e6c;
        case 0x502ec8u: goto label_502ec8;
        case 0x502ef4u: goto label_502ef4;
        case 0x502f4cu: goto label_502f4c;
        case 0x502f60u: goto label_502f60;
        case 0x502fa4u: goto label_502fa4;
        case 0x502fb0u: goto label_502fb0;
        case 0x502fecu: goto label_502fec;
        case 0x503030u: goto label_503030;
        case 0x503044u: goto label_503044;
        case 0x503068u: goto label_503068;
        case 0x50308cu: goto label_50308c;
        case 0x5030d8u: goto label_5030d8;
        case 0x5030f0u: goto label_5030f0;
        case 0x503134u: goto label_503134;
        default: break;
    }

    ctx->pc = 0x5028c0u;

label_5028c0:
    // 0x5028c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5028c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5028c4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5028c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5028c8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5028c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5028cc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5028ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5028d0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5028d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5028d4: 0x30b200ff  andi        $s2, $a1, 0xFF
    ctx->pc = 0x5028d4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5028d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5028d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5028dc: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x5028dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x5028e0: 0x80930001  lb          $s3, 0x1($a0)
    ctx->pc = 0x5028e0u;
    SET_GPR_S32(ctx, 19, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x5028e4: 0x326400ff  andi        $a0, $s3, 0xFF
    ctx->pc = 0x5028e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
label_5028e8:
    // 0x5028e8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5028E8u;
    SET_GPR_U32(ctx, 31, 0x5028F0u);
    ctx->pc = 0x5028ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5028E8u;
    // 0x5028ec: 0x3225ffff  andi        $a1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5028E8u, 0x5028F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5028F0u;
label_5028f0:
    // 0x5028f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5028f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5028f4: 0x92020b30  lbu         $v0, 0xB30($s0)
    ctx->pc = 0x5028f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x5028f8: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x5028f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x5028fc: 0x2c830009  sltiu       $v1, $a0, 0x9
    ctx->pc = 0x5028fcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x502900: 0x1060001d  beqz        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x502900u;
    {
        const bool branch_taken_0x502900 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x502904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502900u;
        // 0x502904: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502900) {
            ctx->pc = 0x502978u;
            goto label_502978;
        }
    }
    ctx->pc = 0x502908u;
    // 0x502908: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x502908u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x50290c: 0x24421880  addiu       $v0, $v0, 0x1880
    ctx->pc = 0x50290cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6272));
    // 0x502910: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x502910u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x502914: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x502914u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x502918: 0x800008  jr          $a0
    ctx->pc = 0x502918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x502920u: goto label_502920;
            case 0x502954u: goto label_502954;
            case 0x502978u: goto label_502978;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x502918u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x502920u;
label_502920:
    // 0x502920: 0x56400016  bnel        $s2, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x502920u;
    {
        const bool branch_taken_0x502920 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x502920) {
            ctx->pc = 0x502924u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x502920u;
            // 0x502924: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50297Cu;
            goto label_50297c;
        }
    }
    ctx->pc = 0x502928u;
    // 0x502928: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x502928u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50292c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x50292Cu;
    SET_GPR_U32(ctx, 31, 0x502934u);
    ctx->pc = 0x502930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50292Cu;
    // 0x502930: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x50292Cu, 0x502934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502934u;
label_502934:
    // 0x502934: 0x2c420056  sltiu       $v0, $v0, 0x56
    ctx->pc = 0x502934u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)86) ? 1 : 0);
    // 0x502938: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x502938u;
    {
        const bool branch_taken_0x502938 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50293Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502938u;
        // 0x50293c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502938) {
            ctx->pc = 0x50297Cu;
            goto label_50297c;
        }
    }
    ctx->pc = 0x502940u;
    // 0x502940: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x502940u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x502944: 0xc1409e6  jal         func_502798
    ctx->pc = 0x502944u;
    SET_GPR_U32(ctx, 31, 0x50294Cu);
    ctx->pc = 0x502948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x502944u;
    // 0x502948: 0x2411000b  addiu       $s1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x502798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x502798u, 0x502944u, 0x50294Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50294Cu;
label_50294c:
    // 0x50294c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x50294Cu;
    {
        const bool branch_taken_0x50294c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x502950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50294Cu;
        // 0x502950: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50294c) {
            ctx->pc = 0x50297Cu;
            goto label_50297c;
        }
    }
    ctx->pc = 0x502954u;
label_502954:
    // 0x502954: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x502954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x502958: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x502958u;
    SET_GPR_U32(ctx, 31, 0x502960u);
    ctx->pc = 0x50295Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x502958u;
    // 0x50295c: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x502958u, 0x502960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502960u;
label_502960:
    // 0x502960: 0x2c420047  sltiu       $v0, $v0, 0x47
    ctx->pc = 0x502960u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)71) ? 1 : 0);
    // 0x502964: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x502964u;
    {
        const bool branch_taken_0x502964 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x502968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502964u;
        // 0x502968: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502964) {
            ctx->pc = 0x50297Cu;
            goto label_50297c;
        }
    }
    ctx->pc = 0x50296Cu;
    // 0x50296c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x50296cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x502970: 0xc1409e6  jal         func_502798
    ctx->pc = 0x502970u;
    SET_GPR_U32(ctx, 31, 0x502978u);
    ctx->pc = 0x502974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x502970u;
    // 0x502974: 0x2411000b  addiu       $s1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x502798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x502798u, 0x502970u, 0x502978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502978u;
label_502978:
    // 0x502978: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x502978u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_50297c:
    // 0x50297c: 0x2a22000b  slti        $v0, $s1, 0xB
    ctx->pc = 0x50297cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x502980: 0x1440ffd9  bnez        $v0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x502980u;
    {
        const bool branch_taken_0x502980 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x502984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502980u;
        // 0x502984: 0x326400ff  andi        $a0, $s3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x502980) {
            ctx->pc = 0x5028E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5028e8;
        }
    }
    ctx->pc = 0x502988u;
    // 0x502988: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x502988u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x50298c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x50298cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x502990: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x502990u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x502994: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x502994u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x502998: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x502998u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x50299c: 0x3e00008  jr          $ra
    ctx->pc = 0x50299Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5029A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50299Cu;
        // 0x5029a0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50299Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5029A4u;
    // 0x5029a4: 0x0  nop
    ctx->pc = 0x5029a4u;
    // NOP
    // 0x5029a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5029a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5029ac: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x5029acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5029b0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5029b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5029b4: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x5029b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
    // 0x5029b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5029b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5029bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5029bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5029c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5029c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5029c4: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x5029c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x5029c8: 0xae020150  sw          $v0, 0x150($s0)
    ctx->pc = 0x5029c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 2));
    // 0x5029cc: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x5029ccu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x5029d0: 0xa2200006  sb          $zero, 0x6($s1)
    ctx->pc = 0x5029d0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x5029d4: 0xa2200008  sb          $zero, 0x8($s1)
    ctx->pc = 0x5029d4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x5029d8: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x5029d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5029dc: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x5029dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x5029e0: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x5029E0u;
    {
        const bool branch_taken_0x5029e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5029E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5029E0u;
        // 0x5029e4: 0x2407005b  addiu       $a3, $zero, 0x5B (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5029e0) {
            ctx->pc = 0x502A14u;
            goto label_502a14;
        }
    }
    ctx->pc = 0x5029E8u;
    // 0x5029e8: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x5029e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x5029ec: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x5029ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x5029f0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x5029f0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5029f4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5029f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5029f8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5029f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5029fc: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x5029FCu;
    SET_GPR_U32(ctx, 31, 0x502A04u);
    ctx->pc = 0x502A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5029FCu;
    // 0x502a00: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x5029FCu, 0x502A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502A04u;
label_502a04:
    // 0x502a04: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x502a04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x502a08: 0x2402ffef  addiu       $v0, $zero, -0x11
    ctx->pc = 0x502a08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x502a0c: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x502a0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x502a10: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x502a10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_502a14:
    // 0x502a14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x502a14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x502a18: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x502A18u;
    SET_GPR_U32(ctx, 31, 0x502A20u);
    ctx->pc = 0x502A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x502A18u;
    // 0x502a1c: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x502A18u, 0x502A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502A20u;
label_502a20:
    // 0x502a20: 0x2c42004b  sltiu       $v0, $v0, 0x4B
    ctx->pc = 0x502a20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)75) ? 1 : 0);
    // 0x502a24: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x502A24u;
    {
        const bool branch_taken_0x502a24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x502A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502A24u;
        // 0x502a28: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502a24) {
            ctx->pc = 0x502A34u;
            goto label_502a34;
        }
    }
    ctx->pc = 0x502A2Cu;
    // 0x502a2c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x502A2Cu;
    {
        const bool branch_taken_0x502a2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x502A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502A2Cu;
        // 0x502a30: 0xa2220007  sb          $v0, 0x7($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 7), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502a2c) {
            ctx->pc = 0x502A38u;
            goto label_502a38;
        }
    }
    ctx->pc = 0x502A34u;
label_502a34:
    // 0x502a34: 0xa2200007  sb          $zero, 0x7($s1)
    ctx->pc = 0x502a34u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 7), (uint8_t)GPR_U32(ctx, 0));
label_502a38:
    // 0x502a38: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x502a38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x502a3c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x502a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x502a40: 0x90440001  lbu         $a0, 0x1($v0)
    ctx->pc = 0x502a40u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x502a44: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x502A44u;
    {
        const bool branch_taken_0x502a44 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x502A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502A44u;
        // 0x502a48: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502a44) {
            ctx->pc = 0x502A5Cu;
            goto label_502a5c;
        }
    }
    ctx->pc = 0x502A4Cu;
    // 0x502a4c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x502a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x502a50: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x502a50u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x502a54: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x502A54u;
    {
        const bool branch_taken_0x502a54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x502A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502A54u;
        // 0x502a58: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502a54) {
            ctx->pc = 0x502A6Cu;
            goto label_502a6c;
        }
    }
    ctx->pc = 0x502A5Cu;
label_502a5c:
    // 0x502a5c: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x502A5Cu;
    {
        const bool branch_taken_0x502a5c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x502A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502A5Cu;
        // 0x502a60: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502a5c) {
            ctx->pc = 0x502A70u;
            goto label_502a70;
        }
    }
    ctx->pc = 0x502A64u;
    // 0x502a64: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x502a64u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x502a68: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x502a68u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
label_502a6c:
    // 0x502a6c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x502a6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_502a70:
    // 0x502a70: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x502a70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x502a74: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x502a74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x502a78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x502a78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x502a7c: 0x3e00008  jr          $ra
    ctx->pc = 0x502A7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x502A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502A7Cu;
        // 0x502a80: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x502A7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x502A84u;
    // 0x502a84: 0x0  nop
    ctx->pc = 0x502a84u;
    // NOP
    // 0x502a88: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x502a88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x502a8c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x502a8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x502a90: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x502a90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x502a94: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x502a94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x502a98: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x502a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x502a9c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x502a9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x502aa0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x502aa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x502aa4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x502aa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x502aa8: 0xc12fe9a  jal         func_4BFA68
    ctx->pc = 0x502AA8u;
    SET_GPR_U32(ctx, 31, 0x502AB0u);
    ctx->pc = 0x502AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x502AA8u;
    // 0x502aac: 0x26130150  addiu       $s3, $s0, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BFA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BFA68u, 0x502AA8u, 0x502AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502AB0u;
label_502ab0:
    // 0x502ab0: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x502AB0u;
    SET_GPR_U32(ctx, 31, 0x502AB8u);
    ctx->pc = 0x502AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x502AB0u;
    // 0x502ab4: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x502AB0u, 0x502AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502AB8u;
label_502ab8:
    // 0x502ab8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x502ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x502abc: 0x54430026  bnel        $v0, $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x502ABCu;
    {
        const bool branch_taken_0x502abc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x502abc) {
            ctx->pc = 0x502AC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x502ABCu;
            // 0x502ac0: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x502B58u;
            goto label_502b58;
        }
    }
    ctx->pc = 0x502AC4u;
    // 0x502ac4: 0x92620007  lbu         $v0, 0x7($s3)
    ctx->pc = 0x502ac4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 7)));
    // 0x502ac8: 0x54400023  bnel        $v0, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x502AC8u;
    {
        const bool branch_taken_0x502ac8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x502ac8) {
            ctx->pc = 0x502ACCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x502AC8u;
            // 0x502acc: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x502B58u;
            goto label_502b58;
        }
    }
    ctx->pc = 0x502AD0u;
    // 0x502ad0: 0xc1c53a4  jal         func_714E90
    ctx->pc = 0x502AD0u;
    SET_GPR_U32(ctx, 31, 0x502AD8u);
    ctx->pc = 0x714E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x714E90u, 0x502AD0u, 0x502AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502AD8u;
label_502ad8:
    // 0x502ad8: 0x3c013f43  lui         $at, 0x3F43
    ctx->pc = 0x502ad8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16195 << 16));
    // 0x502adc: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x502adcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x502ae0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x502ae0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x502ae4: 0x0  nop
    ctx->pc = 0x502ae4u;
    // NOP
    // 0x502ae8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x502ae8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x502aec: 0x0  nop
    ctx->pc = 0x502aecu;
    // NOP
    // 0x502af0: 0x45020019  bc1fl       . + 4 + (0x19 << 2)
    ctx->pc = 0x502AF0u;
    {
        const bool branch_taken_0x502af0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x502af0) {
            ctx->pc = 0x502AF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x502AF0u;
            // 0x502af4: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x502B58u;
            goto label_502b58;
        }
    }
    ctx->pc = 0x502AF8u;
    // 0x502af8: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x502af8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x502afc: 0x54400016  bnel        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x502AFCu;
    {
        const bool branch_taken_0x502afc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x502afc) {
            ctx->pc = 0x502B00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x502AFCu;
            // 0x502b00: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x502B58u;
            goto label_502b58;
        }
    }
    ctx->pc = 0x502B04u;
    // 0x502b04: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x502B04u;
    SET_GPR_U32(ctx, 31, 0x502B0Cu);
    ctx->pc = 0x502B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x502B04u;
    // 0x502b08: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x502B04u, 0x502B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502B0Cu;
label_502b0c:
    // 0x502b0c: 0x2c420009  sltiu       $v0, $v0, 0x9
    ctx->pc = 0x502b0cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x502b10: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x502B10u;
    {
        const bool branch_taken_0x502b10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x502b10) {
            ctx->pc = 0x502B14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x502B10u;
            // 0x502b14: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x502B58u;
            goto label_502b58;
        }
    }
    ctx->pc = 0x502B18u;
    // 0x502b18: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x502B18u;
    SET_GPR_U32(ctx, 31, 0x502B20u);
    ctx->pc = 0x502B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x502B18u;
    // 0x502b1c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x502B18u, 0x502B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502B20u;
label_502b20:
    // 0x502b20: 0x2c420009  sltiu       $v0, $v0, 0x9
    ctx->pc = 0x502b20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x502b24: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x502B24u;
    {
        const bool branch_taken_0x502b24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x502b24) {
            ctx->pc = 0x502B28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x502B24u;
            // 0x502b28: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x502B58u;
            goto label_502b58;
        }
    }
    ctx->pc = 0x502B2Cu;
    // 0x502b2c: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x502B2Cu;
    SET_GPR_U32(ctx, 31, 0x502B34u);
    ctx->pc = 0x502B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x502B2Cu;
    // 0x502b30: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x502B2Cu, 0x502B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502B34u;
label_502b34:
    // 0x502b34: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x502B34u;
    {
        const bool branch_taken_0x502b34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x502b34) {
            ctx->pc = 0x502B38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x502B34u;
            // 0x502b38: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x502B58u;
            goto label_502b58;
        }
    }
    ctx->pc = 0x502B3Cu;
    // 0x502b3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x502b3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x502b40: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x502b40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x502b44: 0xc140c56  jal         func_503158
    ctx->pc = 0x502B44u;
    SET_GPR_U32(ctx, 31, 0x502B4Cu);
    ctx->pc = 0x502B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x502B44u;
    // 0x502b48: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x503158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x503158u, 0x502B44u, 0x502B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502B4Cu;
label_502b4c:
    // 0x502b4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x502b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x502b50: 0xa2620007  sb          $v0, 0x7($s3)
    ctx->pc = 0x502b50u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 7), (uint8_t)GPR_U32(ctx, 2));
    // 0x502b54: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x502b54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_502b58:
    // 0x502b58: 0x3c110004  lui         $s1, 0x4
    ctx->pc = 0x502b58u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)4 << 16));
    // 0x502b5c: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x502b5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x502b60: 0x50510024  beql        $v0, $s1, . + 4 + (0x24 << 2)
    ctx->pc = 0x502B60u;
    {
        const bool branch_taken_0x502b60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x502b60) {
            ctx->pc = 0x502B64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x502B60u;
            // 0x502b64: 0x92620008  lbu         $v0, 0x8($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x502BF4u;
            goto label_502bf4;
        }
    }
    ctx->pc = 0x502B68u;
    // 0x502b68: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x502B68u;
    SET_GPR_U32(ctx, 31, 0x502B70u);
    ctx->pc = 0x502B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x502B68u;
    // 0x502b6c: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x502B68u, 0x502B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502B70u;
label_502b70:
    // 0x502b70: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x502b70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x502b74: 0x2403005b  addiu       $v1, $zero, 0x5B
    ctx->pc = 0x502b74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
    // 0x502b78: 0x5043001e  beql        $v0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x502B78u;
    {
        const bool branch_taken_0x502b78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x502b78) {
            ctx->pc = 0x502B7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x502B78u;
            // 0x502b7c: 0x92620008  lbu         $v0, 0x8($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x502BF4u;
            goto label_502bf4;
        }
    }
    ctx->pc = 0x502B80u;
    // 0x502b80: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x502b80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x502b84: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x502b84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x502b88: 0x1040015b  beqz        $v0, . + 4 + (0x15B << 2)
    ctx->pc = 0x502B88u;
    {
        const bool branch_taken_0x502b88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x502B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502B88u;
        // 0x502b8c: 0x711825  or          $v1, $v1, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502b88) {
            ctx->pc = 0x5030F8u;
            goto label_5030f8;
        }
    }
    ctx->pc = 0x502B90u;
    // 0x502b90: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x502b90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x502b94: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x502b94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x502b98: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x502b98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x502b9c: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x502b9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x502ba0: 0x2407005b  addiu       $a3, $zero, 0x5B
    ctx->pc = 0x502ba0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
    // 0x502ba4: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x502ba4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x502ba8: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x502ba8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x502bac: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x502bacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x502bb0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x502bb0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x502bb4: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x502BB4u;
    SET_GPR_U32(ctx, 31, 0x502BBCu);
    ctx->pc = 0x502BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x502BB4u;
    // 0x502bb8: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x502BB4u, 0x502BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502BBCu;
label_502bbc:
    // 0x502bbc: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x502bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x502bc0: 0x2402ffef  addiu       $v0, $zero, -0x11
    ctx->pc = 0x502bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x502bc4: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x502bc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x502bc8: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x502bc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x502bcc: 0x92620006  lbu         $v0, 0x6($s3)
    ctx->pc = 0x502bccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 6)));
    // 0x502bd0: 0x1040014a  beqz        $v0, . + 4 + (0x14A << 2)
    ctx->pc = 0x502BD0u;
    {
        const bool branch_taken_0x502bd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x502BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502BD0u;
        // 0x502bd4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502bd0) {
            ctx->pc = 0x5030FCu;
            goto label_5030fc;
        }
    }
    ctx->pc = 0x502BD8u;
    // 0x502bd8: 0xa2600006  sb          $zero, 0x6($s3)
    ctx->pc = 0x502bd8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x502bdc: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x502bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x502be0: 0x90430004  lbu         $v1, 0x4($v0)
    ctx->pc = 0x502be0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x502be4: 0x10600145  beqz        $v1, . + 4 + (0x145 << 2)
    ctx->pc = 0x502BE4u;
    {
        const bool branch_taken_0x502be4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x502BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502BE4u;
        // 0x502be8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502be4) {
            ctx->pc = 0x5030FCu;
            goto label_5030fc;
        }
    }
    ctx->pc = 0x502BECu;
    // 0x502bec: 0x10000143  b           . + 4 + (0x143 << 2)
    ctx->pc = 0x502BECu;
    {
        const bool branch_taken_0x502bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x502BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502BECu;
        // 0x502bf0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502bec) {
            ctx->pc = 0x5030FCu;
            goto label_5030fc;
        }
    }
    ctx->pc = 0x502BF4u;
label_502bf4:
    // 0x502bf4: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x502BF4u;
    {
        const bool branch_taken_0x502bf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x502BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502BF4u;
        // 0x502bf8: 0x8e630000  lw          $v1, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502bf4) {
            ctx->pc = 0x502C28u;
            goto label_502c28;
        }
    }
    ctx->pc = 0x502BFCu;
    // 0x502bfc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x502bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x502c00: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x502C00u;
    {
        const bool branch_taken_0x502c00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x502C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502C00u;
        // 0x502c04: 0x241100ff  addiu       $s1, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502c00) {
            ctx->pc = 0x502C2Cu;
            goto label_502c2c;
        }
    }
    ctx->pc = 0x502C08u;
    // 0x502c08: 0xc173668  jal         func_5CD9A0
    ctx->pc = 0x502C08u;
    SET_GPR_U32(ctx, 31, 0x502C10u);
    ctx->pc = 0x5CD9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CD9A0u, 0x502C08u, 0x502C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502C10u;
label_502c10:
    // 0x502c10: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x502C10u;
    {
        const bool branch_taken_0x502c10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x502C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502C10u;
        // 0x502c14: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502c10) {
            ctx->pc = 0x502C24u;
            goto label_502c24;
        }
    }
    ctx->pc = 0x502C18u;
    // 0x502c18: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x502c18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x502c1c: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x502c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x502c20: 0xa2630008  sb          $v1, 0x8($s3)
    ctx->pc = 0x502c20u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 8), (uint8_t)GPR_U32(ctx, 3));
label_502c24:
    // 0x502c24: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x502c24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_502c28:
    // 0x502c28: 0x241100ff  addiu       $s1, $zero, 0xFF
    ctx->pc = 0x502c28u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_502c2c:
    // 0x502c2c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x502c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x502c30: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x502c30u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x502c34: 0x1040012e  beqz        $v0, . + 4 + (0x12E << 2)
    ctx->pc = 0x502C34u;
    {
        const bool branch_taken_0x502c34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x502C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502C34u;
        // 0x502c38: 0x92120001  lbu         $s2, 0x1($s0) (Delay Slot)
        SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502c34) {
            ctx->pc = 0x5030F0u;
            goto label_5030f0;
        }
    }
    ctx->pc = 0x502C3Cu;
    // 0x502c3c: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x502c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x502c40: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x502c40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x502c44: 0x244218b0  addiu       $v0, $v0, 0x18B0
    ctx->pc = 0x502c44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6320));
    // 0x502c48: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x502c48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x502c4c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x502c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x502c50: 0x800008  jr          $a0
    ctx->pc = 0x502C50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x502C58u: goto label_502c58;
            case 0x502CECu: goto label_502cec;
            case 0x502D84u: goto label_502d84;
            case 0x502E64u: goto label_502e64;
            case 0x502EC0u: goto label_502ec0;
            case 0x502FE4u: goto label_502fe4;
            case 0x50305Cu: goto label_50305c;
            case 0x5030F0u: goto label_5030f0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x502C50u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x502C58u;
label_502c58:
    // 0x502c58: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x502C58u;
    SET_GPR_U32(ctx, 31, 0x502C60u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x502C58u, 0x502C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502C60u;
label_502c60:
    // 0x502c60: 0x92650004  lbu         $a1, 0x4($s3)
    ctx->pc = 0x502c60u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x502c64: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x502c64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x502c68: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x502c68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x502c6c: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x502C6Cu;
    SET_GPR_U32(ctx, 31, 0x502C74u);
    ctx->pc = 0x502C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x502C6Cu;
    // 0x502c70: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x502C6Cu, 0x502C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502C74u;
label_502c74:
    // 0x502c74: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x502c74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x502c78: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x502c78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x502c7c: 0x10a20009  beq         $a1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x502C7Cu;
    {
        const bool branch_taken_0x502c7c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x502C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502C7Cu;
        // 0x502c80: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502c7c) {
            ctx->pc = 0x502CA4u;
            goto label_502ca4;
        }
    }
    ctx->pc = 0x502C84u;
    // 0x502c84: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x502C84u;
    SET_GPR_U32(ctx, 31, 0x502C8Cu);
    ctx->pc = 0x502C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x502C84u;
    // 0x502c88: 0x24110006  addiu       $s1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x502C84u, 0x502C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502C8Cu;
label_502c8c:
    // 0x502c8c: 0xc44101b0  lwc1        $f1, 0x1B0($v0)
    ctx->pc = 0x502c8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x502c90: 0xc60001b0  lwc1        $f0, 0x1B0($s0)
    ctx->pc = 0x502c90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x502c94: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x502c94u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x502c98: 0x0  nop
    ctx->pc = 0x502c98u;
    // NOP
    // 0x502c9c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x502C9Cu;
    {
        const bool branch_taken_0x502c9c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x502c9c) {
            ctx->pc = 0x502CA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x502C9Cu;
            // 0x502ca0: 0x24110003  addiu       $s1, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x502CA4u;
            goto label_502ca4;
        }
    }
    ctx->pc = 0x502CA4u;
label_502ca4:
    // 0x502ca4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x502CA4u;
    SET_GPR_U32(ctx, 31, 0x502CACu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x502CA4u, 0x502CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502CACu;
label_502cac:
    // 0x502cac: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x502cacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x502cb0: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x502CB0u;
    {
        const bool branch_taken_0x502cb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x502CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502CB0u;
        // 0x502cb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502cb0) {
            ctx->pc = 0x502CDCu;
            goto label_502cdc;
        }
    }
    ctx->pc = 0x502CB8u;
    // 0x502cb8: 0xc187750  jal         func_61DD40
    ctx->pc = 0x502CB8u;
    SET_GPR_U32(ctx, 31, 0x502CC0u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x502CB8u, 0x502CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502CC0u;
label_502cc0:
    // 0x502cc0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x502CC0u;
    {
        const bool branch_taken_0x502cc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x502CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502CC0u;
        // 0x502cc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502cc0) {
            ctx->pc = 0x502CDCu;
            goto label_502cdc;
        }
    }
    ctx->pc = 0x502CC8u;
    // 0x502cc8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x502cc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x502ccc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x502cccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x502cd0: 0xc140a0a  jal         func_502828
    ctx->pc = 0x502CD0u;
    SET_GPR_U32(ctx, 31, 0x502CD8u);
    ctx->pc = 0x502CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x502CD0u;
    // 0x502cd4: 0x240700ff  addiu       $a3, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x502828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x502828u, 0x502CD0u, 0x502CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502CD8u;
label_502cd8:
    // 0x502cd8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x502cd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_502cdc:
    // 0x502cdc: 0xc140a30  jal         func_5028C0
    ctx->pc = 0x502CDCu;
    SET_GPR_U32(ctx, 31, 0x502CE4u);
    ctx->pc = 0x502CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x502CDCu;
    // 0x502ce0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5028C0u;
    goto label_5028c0;
    ctx->pc = 0x502CE4u;
label_502ce4:
    // 0x502ce4: 0x10000103  b           . + 4 + (0x103 << 2)
    ctx->pc = 0x502CE4u;
    {
        const bool branch_taken_0x502ce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x502CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502CE4u;
        // 0x502ce8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502ce4) {
            ctx->pc = 0x5030F4u;
            goto label_5030f4;
        }
    }
    ctx->pc = 0x502CECu;
label_502cec:
    // 0x502cec: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x502CECu;
    SET_GPR_U32(ctx, 31, 0x502CF4u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x502CECu, 0x502CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502CF4u;
label_502cf4:
    // 0x502cf4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x502cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x502cf8: 0x10430100  beq         $v0, $v1, . + 4 + (0x100 << 2)
    ctx->pc = 0x502CF8u;
    {
        const bool branch_taken_0x502cf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x502CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502CF8u;
        // 0x502cfc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502cf8) {
            ctx->pc = 0x5030FCu;
            goto label_5030fc;
        }
    }
    ctx->pc = 0x502D00u;
    // 0x502d00: 0xc187750  jal         func_61DD40
    ctx->pc = 0x502D00u;
    SET_GPR_U32(ctx, 31, 0x502D08u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x502D00u, 0x502D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502D08u;
label_502d08:
    // 0x502d08: 0x144000fc  bnez        $v0, . + 4 + (0xFC << 2)
    ctx->pc = 0x502D08u;
    {
        const bool branch_taken_0x502d08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x502D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502D08u;
        // 0x502d0c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502d08) {
            ctx->pc = 0x5030FCu;
            goto label_5030fc;
        }
    }
    ctx->pc = 0x502D10u;
    // 0x502d10: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x502D10u;
    SET_GPR_U32(ctx, 31, 0x502D18u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x502D10u, 0x502D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502D18u;
label_502d18:
    // 0x502d18: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x502d18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x502d1c: 0x260401b0  addiu       $a0, $s0, 0x1B0
    ctx->pc = 0x502d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x502d20: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x502d20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x502d24: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x502d24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x502d28: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x502d28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x502d2c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x502d2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x502d30: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x502d30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x502d34: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x502d34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x502d38: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x502d38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x502d3c: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x502d3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x502d40: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x502d40u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x502d44: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x502d44u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x502d48: 0x0  nop
    ctx->pc = 0x502d48u;
    // NOP
    // 0x502d4c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x502D4Cu;
    {
        const bool branch_taken_0x502d4c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x502D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502D4Cu;
        // 0x502d50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502d4c) {
            ctx->pc = 0x502D5Cu;
            goto label_502d5c;
        }
    }
    ctx->pc = 0x502D54u;
    // 0x502d54: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x502D54u;
    {
        const bool branch_taken_0x502d54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x502D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502D54u;
        // 0x502d58: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502d54) {
            ctx->pc = 0x502D60u;
            goto label_502d60;
        }
    }
    ctx->pc = 0x502D5Cu;
label_502d5c:
    // 0x502d5c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x502d5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_502d60:
    // 0x502d60: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x502d60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x502d64: 0xc140a0a  jal         func_502828
    ctx->pc = 0x502D64u;
    SET_GPR_U32(ctx, 31, 0x502D6Cu);
    ctx->pc = 0x502D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x502D64u;
    // 0x502d68: 0x240700ff  addiu       $a3, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x502828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x502828u, 0x502D64u, 0x502D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502D6Cu;
label_502d6c:
    // 0x502d6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x502d6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x502d70: 0xc140a30  jal         func_5028C0
    ctx->pc = 0x502D70u;
    SET_GPR_U32(ctx, 31, 0x502D78u);
    ctx->pc = 0x502D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x502D70u;
    // 0x502d74: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5028C0u;
    goto label_5028c0;
    ctx->pc = 0x502D78u;
label_502d78:
    // 0x502d78: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x502d78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x502d7c: 0x100000dc  b           . + 4 + (0xDC << 2)
    ctx->pc = 0x502D7Cu;
    {
        const bool branch_taken_0x502d7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x502D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502D7Cu;
        // 0x502d80: 0xa2620006  sb          $v0, 0x6($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 6), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502d7c) {
            ctx->pc = 0x5030F0u;
            goto label_5030f0;
        }
    }
    ctx->pc = 0x502D84u;
label_502d84:
    // 0x502d84: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x502D84u;
    SET_GPR_U32(ctx, 31, 0x502D8Cu);
    ctx->pc = 0x502D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x502D84u;
    // 0x502d88: 0x24040019  addiu       $a0, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x502D84u, 0x502D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502D8Cu;
label_502d8c:
    // 0x502d8c: 0x5440002b  bnel        $v0, $zero, . + 4 + (0x2B << 2)
    ctx->pc = 0x502D8Cu;
    {
        const bool branch_taken_0x502d8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x502d8c) {
            ctx->pc = 0x502D90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x502D8Cu;
            // 0x502d90: 0x92020001  lbu         $v0, 0x1($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x502E3Cu;
            goto label_502e3c;
        }
    }
    ctx->pc = 0x502D94u;
    // 0x502d94: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x502d94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x502d98: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x502d98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
    // 0x502d9c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x502d9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x502da0: 0x1443001e  bne         $v0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x502DA0u;
    {
        const bool branch_taken_0x502da0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x502DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502DA0u;
        // 0x502da4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502da0) {
            ctx->pc = 0x502E1Cu;
            goto label_502e1c;
        }
    }
    ctx->pc = 0x502DA8u;
    // 0x502da8: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x502DA8u;
    SET_GPR_U32(ctx, 31, 0x502DB0u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x502DA8u, 0x502DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502DB0u;
label_502db0:
    // 0x502db0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x502db0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x502db4: 0x260401b0  addiu       $a0, $s0, 0x1B0
    ctx->pc = 0x502db4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x502db8: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x502db8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x502dbc: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x502dbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x502dc0: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x502dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x502dc4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x502dc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x502dc8: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x502dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x502dcc: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x502dccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x502dd0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x502dd0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x502dd4: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x502dd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x502dd8: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x502dd8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x502ddc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x502ddcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x502de0: 0x0  nop
    ctx->pc = 0x502de0u;
    // NOP
    // 0x502de4: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x502DE4u;
    {
        const bool branch_taken_0x502de4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x502DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502DE4u;
        // 0x502de8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502de4) {
            ctx->pc = 0x502E04u;
            goto label_502e04;
        }
    }
    ctx->pc = 0x502DECu;
    // 0x502dec: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x502decu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x502df0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x502df0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x502df4: 0xc140a0a  jal         func_502828
    ctx->pc = 0x502DF4u;
    SET_GPR_U32(ctx, 31, 0x502DFCu);
    ctx->pc = 0x502DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x502DF4u;
    // 0x502df8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x502828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x502828u, 0x502DF4u, 0x502DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502DFCu;
label_502dfc:
    // 0x502dfc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x502DFCu;
    {
        const bool branch_taken_0x502dfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x502E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502DFCu;
        // 0x502e00: 0x24040019  addiu       $a0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502dfc) {
            ctx->pc = 0x502E30u;
            goto label_502e30;
        }
    }
    ctx->pc = 0x502E04u;
label_502e04:
    // 0x502e04: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x502e04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x502e08: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x502e08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x502e0c: 0xc140a0a  jal         func_502828
    ctx->pc = 0x502E0Cu;
    SET_GPR_U32(ctx, 31, 0x502E14u);
    ctx->pc = 0x502E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x502E0Cu;
    // 0x502e10: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x502828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x502828u, 0x502E0Cu, 0x502E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502E14u;
label_502e14:
    // 0x502e14: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x502E14u;
    {
        const bool branch_taken_0x502e14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x502E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502E14u;
        // 0x502e18: 0x24040019  addiu       $a0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502e14) {
            ctx->pc = 0x502E30u;
            goto label_502e30;
        }
    }
    ctx->pc = 0x502E1Cu;
label_502e1c:
    // 0x502e1c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x502e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x502e20: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x502e20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x502e24: 0xc140a0a  jal         func_502828
    ctx->pc = 0x502E24u;
    SET_GPR_U32(ctx, 31, 0x502E2Cu);
    ctx->pc = 0x502E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x502E24u;
    // 0x502e28: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x502828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x502828u, 0x502E24u, 0x502E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502E2Cu;
label_502e2c:
    // 0x502e2c: 0x24040019  addiu       $a0, $zero, 0x19
    ctx->pc = 0x502e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_502e30:
    // 0x502e30: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x502E30u;
    SET_GPR_U32(ctx, 31, 0x502E38u);
    ctx->pc = 0x502E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x502E30u;
    // 0x502e34: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x502E30u, 0x502E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502E38u;
label_502e38:
    // 0x502e38: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x502e38u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
label_502e3c:
    // 0x502e3c: 0x144000ac  bnez        $v0, . + 4 + (0xAC << 2)
    ctx->pc = 0x502E3Cu;
    {
        const bool branch_taken_0x502e3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x502E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502E3Cu;
        // 0x502e40: 0x8e060000  lw          $a2, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502e3c) {
            ctx->pc = 0x5030F0u;
            goto label_5030f0;
        }
    }
    ctx->pc = 0x502E44u;
    // 0x502e44: 0x2404001d  addiu       $a0, $zero, 0x1D
    ctx->pc = 0x502e44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x502e48: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x502e48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x502e4c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x502e4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x502e50: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x502e50u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x502e54: 0xc1c3e58  jal         func_70F960
    ctx->pc = 0x502E54u;
    SET_GPR_U32(ctx, 31, 0x502E5Cu);
    ctx->pc = 0x502E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x502E54u;
    // 0x502e58: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F960u, 0x502E54u, 0x502E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502E5Cu;
label_502e5c:
    // 0x502e5c: 0x100000a5  b           . + 4 + (0xA5 << 2)
    ctx->pc = 0x502E5Cu;
    {
        const bool branch_taken_0x502e5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x502E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502E5Cu;
        // 0x502e60: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502e5c) {
            ctx->pc = 0x5030F4u;
            goto label_5030f4;
        }
    }
    ctx->pc = 0x502E64u;
label_502e64:
    // 0x502e64: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x502E64u;
    SET_GPR_U32(ctx, 31, 0x502E6Cu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x502E64u, 0x502E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502E6Cu;
label_502e6c:
    // 0x502e6c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x502e6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x502e70: 0x260401b0  addiu       $a0, $s0, 0x1B0
    ctx->pc = 0x502e70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x502e74: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x502e74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x502e78: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x502e78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x502e7c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x502e7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x502e80: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x502e80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x502e84: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x502e84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x502e88: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x502e88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x502e8c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x502e8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x502e90: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x502e90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x502e94: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x502e94u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x502e98: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x502e98u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x502e9c: 0x0  nop
    ctx->pc = 0x502e9cu;
    // NOP
    // 0x502ea0: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x502EA0u;
    {
        const bool branch_taken_0x502ea0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x502EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502EA0u;
        // 0x502ea4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502ea0) {
            ctx->pc = 0x502EB4u;
            goto label_502eb4;
        }
    }
    ctx->pc = 0x502EA8u;
    // 0x502ea8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x502ea8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x502eac: 0x10000088  b           . + 4 + (0x88 << 2)
    ctx->pc = 0x502EACu;
    {
        const bool branch_taken_0x502eac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x502EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502EACu;
        // 0x502eb0: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502eac) {
            ctx->pc = 0x5030D0u;
            goto label_5030d0;
        }
    }
    ctx->pc = 0x502EB4u;
label_502eb4:
    // 0x502eb4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x502eb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x502eb8: 0x10000085  b           . + 4 + (0x85 << 2)
    ctx->pc = 0x502EB8u;
    {
        const bool branch_taken_0x502eb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x502EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502EB8u;
        // 0x502ebc: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502eb8) {
            ctx->pc = 0x5030D0u;
            goto label_5030d0;
        }
    }
    ctx->pc = 0x502EC0u;
label_502ec0:
    // 0x502ec0: 0xc140db8  jal         func_5036E0
    ctx->pc = 0x502EC0u;
    SET_GPR_U32(ctx, 31, 0x502EC8u);
    ctx->pc = 0x5036E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5036E0u, 0x502EC0u, 0x502EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502EC8u;
label_502ec8:
    // 0x502ec8: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x502EC8u;
    {
        const bool branch_taken_0x502ec8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x502ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502EC8u;
        // 0x502ecc: 0x24110006  addiu       $s1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502ec8) {
            ctx->pc = 0x502F44u;
            goto label_502f44;
        }
    }
    ctx->pc = 0x502ED0u;
    // 0x502ed0: 0xc44101b0  lwc1        $f1, 0x1B0($v0)
    ctx->pc = 0x502ed0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x502ed4: 0xc60001b0  lwc1        $f0, 0x1B0($s0)
    ctx->pc = 0x502ed4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x502ed8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x502ed8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x502edc: 0x0  nop
    ctx->pc = 0x502edcu;
    // NOP
    // 0x502ee0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x502EE0u;
    {
        const bool branch_taken_0x502ee0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x502EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502EE0u;
        // 0x502ee4: 0x261201b0  addiu       $s2, $s0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502ee0) {
            ctx->pc = 0x502EECu;
            goto label_502eec;
        }
    }
    ctx->pc = 0x502EE8u;
    // 0x502ee8: 0x24110003  addiu       $s1, $zero, 0x3
    ctx->pc = 0x502ee8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_502eec:
    // 0x502eec: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x502EECu;
    SET_GPR_U32(ctx, 31, 0x502EF4u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x502EECu, 0x502EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502EF4u;
label_502ef4:
    // 0x502ef4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x502ef4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x502ef8: 0xc6420004  lwc1        $f2, 0x4($s2)
    ctx->pc = 0x502ef8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x502efc: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x502efcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x502f00: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x502f00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x502f04: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x502f04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x502f08: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x502f08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x502f0c: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x502f0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x502f10: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x502f10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x502f14: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x502f14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x502f18: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x502f18u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x502f1c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x502f1cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x502f20: 0x0  nop
    ctx->pc = 0x502f20u;
    // NOP
    // 0x502f24: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x502F24u;
    {
        const bool branch_taken_0x502f24 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x502F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502F24u;
        // 0x502f28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502f24) {
            ctx->pc = 0x502F38u;
            goto label_502f38;
        }
    }
    ctx->pc = 0x502F2Cu;
    // 0x502f2c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x502f2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x502f30: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x502F30u;
    {
        const bool branch_taken_0x502f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x502F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502F30u;
        // 0x502f34: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502f30) {
            ctx->pc = 0x5030D0u;
            goto label_5030d0;
        }
    }
    ctx->pc = 0x502F38u;
label_502f38:
    // 0x502f38: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x502f38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x502f3c: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x502F3Cu;
    {
        const bool branch_taken_0x502f3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x502F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502F3Cu;
        // 0x502f40: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502f3c) {
            ctx->pc = 0x5030D0u;
            goto label_5030d0;
        }
    }
    ctx->pc = 0x502F44u;
label_502f44:
    // 0x502f44: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x502F44u;
    SET_GPR_U32(ctx, 31, 0x502F4Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x502F44u, 0x502F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502F4Cu;
label_502f4c:
    // 0x502f4c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x502f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x502f50: 0x10430068  beq         $v0, $v1, . + 4 + (0x68 << 2)
    ctx->pc = 0x502F50u;
    {
        const bool branch_taken_0x502f50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x502F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502F50u;
        // 0x502f54: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502f50) {
            ctx->pc = 0x5030F4u;
            goto label_5030f4;
        }
    }
    ctx->pc = 0x502F58u;
    // 0x502f58: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x502F58u;
    SET_GPR_U32(ctx, 31, 0x502F60u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x502F58u, 0x502F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502F60u;
label_502f60:
    // 0x502f60: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x502f60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x502f64: 0x260401b0  addiu       $a0, $s0, 0x1B0
    ctx->pc = 0x502f64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x502f68: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x502f68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x502f6c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x502f6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x502f70: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x502f70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x502f74: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x502f74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x502f78: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x502f78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x502f7c: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x502f7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x502f80: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x502f80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x502f84: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x502f84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x502f88: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x502f88u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x502f8c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x502f8cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x502f90: 0x0  nop
    ctx->pc = 0x502f90u;
    // NOP
    // 0x502f94: 0x45000057  bc1f        . + 4 + (0x57 << 2)
    ctx->pc = 0x502F94u;
    {
        const bool branch_taken_0x502f94 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x502F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502F94u;
        // 0x502f98: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502f94) {
            ctx->pc = 0x5030F4u;
            goto label_5030f4;
        }
    }
    ctx->pc = 0x502F9Cu;
    // 0x502f9c: 0xc172dea  jal         func_5CB7A8
    ctx->pc = 0x502F9Cu;
    SET_GPR_U32(ctx, 31, 0x502FA4u);
    ctx->pc = 0x5CB7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CB7A8u, 0x502F9Cu, 0x502FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502FA4u;
label_502fa4:
    // 0x502fa4: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x502fa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x502fa8: 0xc14df20  jal         func_537C80
    ctx->pc = 0x502FA8u;
    SET_GPR_U32(ctx, 31, 0x502FB0u);
    ctx->pc = 0x502FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x502FA8u;
    // 0x502fac: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x502FA8u, 0x502FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502FB0u;
label_502fb0:
    // 0x502fb0: 0x50400050  beql        $v0, $zero, . + 4 + (0x50 << 2)
    ctx->pc = 0x502FB0u;
    {
        const bool branch_taken_0x502fb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x502fb0) {
            ctx->pc = 0x502FB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x502FB0u;
            // 0x502fb4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5030F4u;
            goto label_5030f4;
        }
    }
    ctx->pc = 0x502FB8u;
    // 0x502fb8: 0xc44101b0  lwc1        $f1, 0x1B0($v0)
    ctx->pc = 0x502fb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x502fbc: 0xc60001b0  lwc1        $f0, 0x1B0($s0)
    ctx->pc = 0x502fbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x502fc0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x502fc0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x502fc4: 0x0  nop
    ctx->pc = 0x502fc4u;
    // NOP
    // 0x502fc8: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x502FC8u;
    {
        const bool branch_taken_0x502fc8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x502FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502FC8u;
        // 0x502fcc: 0x24110006  addiu       $s1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502fc8) {
            ctx->pc = 0x502FD4u;
            goto label_502fd4;
        }
    }
    ctx->pc = 0x502FD0u;
    // 0x502fd0: 0x24110003  addiu       $s1, $zero, 0x3
    ctx->pc = 0x502fd0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_502fd4:
    // 0x502fd4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x502fd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x502fd8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x502fd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x502fdc: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x502FDCu;
    {
        const bool branch_taken_0x502fdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x502FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502FDCu;
        // 0x502fe0: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502fdc) {
            ctx->pc = 0x5030D0u;
            goto label_5030d0;
        }
    }
    ctx->pc = 0x502FE4u;
label_502fe4:
    // 0x502fe4: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x502FE4u;
    SET_GPR_U32(ctx, 31, 0x502FECu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x502FE4u, 0x502FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502FECu;
label_502fec:
    // 0x502fec: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x502fecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x502ff0: 0x260401b0  addiu       $a0, $s0, 0x1B0
    ctx->pc = 0x502ff0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x502ff4: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x502ff4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x502ff8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x502ff8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x502ffc: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x502ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x503000: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x503000u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x503004: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x503004u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x503008: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x503008u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x50300c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x50300cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x503010: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x503010u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x503014: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x503014u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x503018: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x503018u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50301c: 0x0  nop
    ctx->pc = 0x50301cu;
    // NOP
    // 0x503020: 0x45000034  bc1f        . + 4 + (0x34 << 2)
    ctx->pc = 0x503020u;
    {
        const bool branch_taken_0x503020 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x503024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503020u;
        // 0x503024: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x503020) {
            ctx->pc = 0x5030F4u;
            goto label_5030f4;
        }
    }
    ctx->pc = 0x503028u;
    // 0x503028: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x503028u;
    SET_GPR_U32(ctx, 31, 0x503030u);
    ctx->pc = 0x50302Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x503028u;
    // 0x50302c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x503028u, 0x503030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503030u;
label_503030:
    // 0x503030: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x503030u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x503034: 0x1440002f  bnez        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x503034u;
    {
        const bool branch_taken_0x503034 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x503038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503034u;
        // 0x503038: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x503034) {
            ctx->pc = 0x5030F4u;
            goto label_5030f4;
        }
    }
    ctx->pc = 0x50303Cu;
    // 0x50303c: 0xc15c5fc  jal         func_5717F0
    ctx->pc = 0x50303Cu;
    SET_GPR_U32(ctx, 31, 0x503044u);
    ctx->pc = 0x5717F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5717F0u, 0x50303Cu, 0x503044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503044u;
label_503044:
    // 0x503044: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x503044u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x503048: 0x10430029  beq         $v0, $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x503048u;
    {
        const bool branch_taken_0x503048 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x50304Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503048u;
        // 0x50304c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x503048) {
            ctx->pc = 0x5030F0u;
            goto label_5030f0;
        }
    }
    ctx->pc = 0x503050u;
    // 0x503050: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x503050u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x503054: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x503054u;
    {
        const bool branch_taken_0x503054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x503058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503054u;
        // 0x503058: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x503054) {
            ctx->pc = 0x5030D0u;
            goto label_5030d0;
        }
    }
    ctx->pc = 0x50305Cu;
label_50305c:
    // 0x50305c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x50305cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503060: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x503060u;
    SET_GPR_U32(ctx, 31, 0x503068u);
    ctx->pc = 0x503064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x503060u;
    // 0x503064: 0x24110006  addiu       $s1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x503060u, 0x503068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503068u;
label_503068:
    // 0x503068: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x503068u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x50306c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x50306cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x503070: 0x0  nop
    ctx->pc = 0x503070u;
    // NOP
    // 0x503074: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x503074u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x503078: 0x0  nop
    ctx->pc = 0x503078u;
    // NOP
    // 0x50307c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x50307Cu;
    {
        const bool branch_taken_0x50307c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x50307c) {
            ctx->pc = 0x503080u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50307Cu;
            // 0x503080: 0x24110003  addiu       $s1, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x503084u;
            goto label_503084;
        }
    }
    ctx->pc = 0x503084u;
label_503084:
    // 0x503084: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x503084u;
    SET_GPR_U32(ctx, 31, 0x50308Cu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x503084u, 0x50308Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50308Cu;
label_50308c:
    // 0x50308c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x50308cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x503090: 0x260401b0  addiu       $a0, $s0, 0x1B0
    ctx->pc = 0x503090u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x503094: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x503094u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x503098: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x503098u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x50309c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x50309cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x5030a0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5030a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5030a4: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x5030a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x5030a8: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x5030a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x5030ac: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5030acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5030b0: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x5030b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5030b4: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x5030b4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x5030b8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5030b8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5030bc: 0x0  nop
    ctx->pc = 0x5030bcu;
    // NOP
    // 0x5030c0: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x5030C0u;
    {
        const bool branch_taken_0x5030c0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5030C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5030C0u;
        // 0x5030c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5030c0) {
            ctx->pc = 0x5030E0u;
            goto label_5030e0;
        }
    }
    ctx->pc = 0x5030C8u;
    // 0x5030c8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5030c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5030cc: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x5030ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_5030d0:
    // 0x5030d0: 0xc140a0a  jal         func_502828
    ctx->pc = 0x5030D0u;
    SET_GPR_U32(ctx, 31, 0x5030D8u);
    ctx->pc = 0x5030D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5030D0u;
    // 0x5030d4: 0x240700ff  addiu       $a3, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x502828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x502828u, 0x5030D0u, 0x5030D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5030D8u;
label_5030d8:
    // 0x5030d8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5030D8u;
    {
        const bool branch_taken_0x5030d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5030DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5030D8u;
        // 0x5030dc: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5030d8) {
            ctx->pc = 0x5030F4u;
            goto label_5030f4;
        }
    }
    ctx->pc = 0x5030E0u;
label_5030e0:
    // 0x5030e0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5030e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5030e4: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x5030e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5030e8: 0xc140a0a  jal         func_502828
    ctx->pc = 0x5030E8u;
    SET_GPR_U32(ctx, 31, 0x5030F0u);
    ctx->pc = 0x5030ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5030E8u;
    // 0x5030ec: 0x240700ff  addiu       $a3, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x502828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x502828u, 0x5030E8u, 0x5030F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5030F0u;
label_5030f0:
    // 0x5030f0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x5030f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_5030f4:
    // 0x5030f4: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x5030f4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_5030f8:
    // 0x5030f8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5030f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5030fc:
    // 0x5030fc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5030fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x503100: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x503100u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x503104: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x503104u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x503108: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x503108u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x50310c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x50310cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x503110: 0x3e00008  jr          $ra
    ctx->pc = 0x503110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x503114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503110u;
        // 0x503114: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x503110u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x503118u;
    // 0x503118: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x503118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x50311c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x50311cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x503120: 0x90820156  lbu         $v0, 0x156($a0)
    ctx->pc = 0x503120u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 342)));
    // 0x503124: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x503124u;
    {
        const bool branch_taken_0x503124 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x503124) {
            ctx->pc = 0x503128u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x503124u;
            // 0x503128: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x503148u;
            goto label_503148;
        }
    }
    ctx->pc = 0x50312Cu;
    // 0x50312c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x50312Cu;
    SET_GPR_U32(ctx, 31, 0x503134u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x50312Cu, 0x503134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503134u;
label_503134:
    // 0x503134: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x503134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503138: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x503138u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x50313c: 0x10830002  beq         $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x50313Cu;
    {
        const bool branch_taken_0x50313c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x503140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50313Cu;
        // 0x503140: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50313c) {
            ctx->pc = 0x503148u;
            goto label_503148;
        }
    }
    ctx->pc = 0x503144u;
    // 0x503144: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x503144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_503148:
    // 0x503148: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x503148u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x50314c: 0x3e00008  jr          $ra
    ctx->pc = 0x50314Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x503150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50314Cu;
        // 0x503150: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50314Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x503154u;
    // 0x503154: 0x0  nop
    ctx->pc = 0x503154u;
    // NOP
}
