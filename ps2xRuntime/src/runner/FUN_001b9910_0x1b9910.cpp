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

// Function: FUN_001b9910
// Address: 0x1b9910 - 0x1b9a20
void FUN_001b9910_0x1b9910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001b9910_0x1b9910");
#endif

    switch (ctx->pc) {
        case 0x1b9940u: goto label_1b9940;
        case 0x1b9960u: goto label_1b9960;
        case 0x1b99a8u: goto label_1b99a8;
        case 0x1b99f4u: goto label_1b99f4;
        default: break;
    }

    ctx->pc = 0x1b9910u;

    // 0x1b9910: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1b9910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1b9914: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1b9914u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1b9918: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1b9918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1b991c: 0x24a561b0  addiu       $a1, $a1, 0x61B0
    ctx->pc = 0x1b991cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25008));
    // 0x1b9920: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1b9920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1b9924: 0x2410007f  addiu       $s0, $zero, 0x7F
    ctx->pc = 0x1b9924u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1b9928: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b9928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b992c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1b992cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9930: 0xae300000  sw          $s0, 0x0($s1)
    ctx->pc = 0x1b9930u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
    // 0x1b9934: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b9934u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9938: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B9938u;
    SET_GPR_U32(ctx, 31, 0x1B9940u);
    ctx->pc = 0x1B993Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9938u;
    // 0x1b993c: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B9938u, 0x1B9940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9940u;
label_1b9940:
    // 0x1b9940: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1b9940u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9944: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B9944u;
    {
        const bool branch_taken_0x1b9944 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B9948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9944u;
        // 0x1b9948: 0xa7a00000  sh          $zero, 0x0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9944) {
            ctx->pc = 0x1B9964u;
            goto label_1b9964;
        }
    }
    ctx->pc = 0x1B994Cu;
    // 0x1b994c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b994cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b9950: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b9950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9954: 0x24a5e4a0  addiu       $a1, $a1, -0x1B60
    ctx->pc = 0x1b9954u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960288));
    // 0x1b9958: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B9958u;
    SET_GPR_U32(ctx, 31, 0x1B9960u);
    ctx->pc = 0x1B995Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9958u;
    // 0x1b995c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B9958u, 0x1B9960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9960u;
label_1b9960:
    // 0x1b9960: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1b9960u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b9964:
    // 0x1b9964: 0x14600028  bnez        $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x1B9964u;
    {
        const bool branch_taken_0x1b9964 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B9968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9964u;
        // 0x1b9968: 0xafb00008  sw          $s0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9964) {
            ctx->pc = 0x1B9A08u;
            goto label_1b9a08;
        }
    }
    ctx->pc = 0x1B996Cu;
    // 0x1b996c: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x1b996cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b9970: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x1b9970u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1b9974: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x1b9974u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1b9978: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B9978u;
    {
        const bool branch_taken_0x1b9978 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B997Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9978u;
        // 0x1b997c: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9978) {
            ctx->pc = 0x1B9990u;
            goto label_1b9990;
        }
    }
    ctx->pc = 0x1B9980u;
    // 0x1b9980: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b9980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9984: 0x24a5e4c8  addiu       $a1, $a1, -0x1B38
    ctx->pc = 0x1b9984u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960328));
    // 0x1b9988: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1B9988u;
    {
        const bool branch_taken_0x1b9988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B998Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9988u;
        // 0x1b998c: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9988) {
            ctx->pc = 0x1B99ECu;
            goto label_1b99ec;
        }
    }
    ctx->pc = 0x1B9990u;
label_1b9990:
    // 0x1b9990: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b9990u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b9994: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b9994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9998: 0x24a5e500  addiu       $a1, $a1, -0x1B00
    ctx->pc = 0x1b9998u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960384));
    // 0x1b999c: 0x37a60002  ori         $a2, $sp, 0x2
    ctx->pc = 0x1b999cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    // 0x1b99a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B99A0u;
    SET_GPR_U32(ctx, 31, 0x1B99A8u);
    ctx->pc = 0x1B99A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B99A0u;
    // 0x1b99a4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B99A0u, 0x1B99A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B99A8u;
label_1b99a8:
    // 0x1b99a8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1b99a8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b99ac: 0x14600017  bnez        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x1B99ACu;
    {
        const bool branch_taken_0x1b99ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B99B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B99ACu;
        // 0x1b99b0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b99ac) {
            ctx->pc = 0x1B9A0Cu;
            goto label_1b9a0c;
        }
    }
    ctx->pc = 0x1B99B4u;
    // 0x1b99b4: 0x97a80002  lhu         $t0, 0x2($sp)
    ctx->pc = 0x1b99b4u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x1b99b8: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b99b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b99bc: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x1b99bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1b99c0: 0x24a5e4c8  addiu       $a1, $a1, -0x1B38
    ctx->pc = 0x1b99c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960328));
    // 0x1b99c4: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x1b99c4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b99c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b99c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b99cc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1b99ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1b99d0: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x1b99d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x1b99d4: 0x481023  subu        $v0, $v0, $t0
    ctx->pc = 0x1b99d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x1b99d8: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x1b99d8u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x1b99dc: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1B99DCu;
    {
        const bool branch_taken_0x1b99dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b99dc) {
            ctx->pc = 0x1B99E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B99DCu;
            // 0x1b99e0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B99E4u;
            goto label_1b99e4;
        }
    }
    ctx->pc = 0x1B99E4u;
label_1b99e4:
    // 0x1b99e4: 0x3810  mfhi        $a3
    ctx->pc = 0x1b99e4u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x1b99e8: 0x1073821  addu        $a3, $t0, $a3
    ctx->pc = 0x1b99e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
label_1b99ec:
    // 0x1b99ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B99ECu;
    SET_GPR_U32(ctx, 31, 0x1B99F4u);
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B99ECu, 0x1B99F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B99F4u;
label_1b99f4:
    // 0x1b99f4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1b99f4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b99f8: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B99F8u;
    {
        const bool branch_taken_0x1b99f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B99FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B99F8u;
        // 0x1b99fc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b99f8) {
            ctx->pc = 0x1B9A0Cu;
            goto label_1b9a0c;
        }
    }
    ctx->pc = 0x1B9A00u;
    // 0x1b9a00: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x1b9a00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b9a04: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x1b9a04u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_1b9a08:
    // 0x1b9a08: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1b9a08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1b9a0c:
    // 0x1b9a0c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1b9a0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9a10: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1b9a10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b9a14: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b9a14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b9a18: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9A18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B9A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9A18u;
        // 0x1b9a1c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9A18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B9A20u;
}
