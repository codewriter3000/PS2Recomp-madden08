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

// Function: FUN_0049e4c0
// Address: 0x49e4c0 - 0x49e578
void FUN_0049e4c0_0x49e4c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0049e4c0_0x49e4c0");
#endif

    switch (ctx->pc) {
        case 0x49e4ecu: goto label_49e4ec;
        case 0x49e514u: goto label_49e514;
        case 0x49e52cu: goto label_49e52c;
        case 0x49e560u: goto label_49e560;
        default: break;
    }

    ctx->pc = 0x49e4c0u;

    // 0x49e4c0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x49e4c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x49e4c4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x49e4c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x49e4c8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x49e4c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x49e4cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x49e4ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e4d0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x49e4d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x49e4d4: 0xa2000148  sb          $zero, 0x148($s0)
    ctx->pc = 0x49e4d4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 328), (uint8_t)GPR_U32(ctx, 0));
    // 0x49e4d8: 0x92020145  lbu         $v0, 0x145($s0)
    ctx->pc = 0x49e4d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 325)));
    // 0x49e4dc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x49E4DCu;
    {
        const bool branch_taken_0x49e4dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49E4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49E4DCu;
        // 0x49e4e0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49e4dc) {
            ctx->pc = 0x49E4F4u;
            goto label_49e4f4;
        }
    }
    ctx->pc = 0x49E4E4u;
    // 0x49e4e4: 0xc13b844  jal         func_4EE110
    ctx->pc = 0x49E4E4u;
    SET_GPR_U32(ctx, 31, 0x49E4ECu);
    ctx->pc = 0x49E4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49E4E4u;
    // 0x49e4e8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EE110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EE110u, 0x49E4E4u, 0x49E4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49E4ECu;
label_49e4ec:
    // 0x49e4ec: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x49E4ECu;
    {
        const bool branch_taken_0x49e4ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49E4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49E4ECu;
        // 0x49e4f0: 0xa2020146  sb          $v0, 0x146($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 326), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49e4ec) {
            ctx->pc = 0x49E508u;
            goto label_49e508;
        }
    }
    ctx->pc = 0x49E4F4u;
label_49e4f4:
    // 0x49e4f4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x49e4f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x49e4f8: 0x90620318  lbu         $v0, 0x318($v1)
    ctx->pc = 0x49e4f8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 792)));
    // 0x49e4fc: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x49e4fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x49e500: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x49e500u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x49e504: 0xa2020146  sb          $v0, 0x146($s0)
    ctx->pc = 0x49e504u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 326), (uint8_t)GPR_U32(ctx, 2));
label_49e508:
    // 0x49e508: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x49e508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e50c: 0xc1271b6  jal         func_49C6D8
    ctx->pc = 0x49E50Cu;
    SET_GPR_U32(ctx, 31, 0x49E514u);
    ctx->pc = 0x49E510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49E50Cu;
    // 0x49e510: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49C6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49C6D8u, 0x49E50Cu, 0x49E514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49E514u;
label_49e514:
    // 0x49e514: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x49E514u;
    {
        const bool branch_taken_0x49e514 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49E518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49E514u;
        // 0x49e518: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49e514) {
            ctx->pc = 0x49E560u;
            goto label_49e560;
        }
    }
    ctx->pc = 0x49E51Cu;
    // 0x49e51c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x49e51cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e520: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x49e520u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x49e524: 0xc127676  jal         func_49D9D8
    ctx->pc = 0x49E524u;
    SET_GPR_U32(ctx, 31, 0x49E52Cu);
    ctx->pc = 0x49E528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49E524u;
    // 0x49e528: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49D9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49D9D8u, 0x49E524u, 0x49E52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49E52Cu;
label_49e52c:
    // 0x49e52c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x49e52cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e530: 0x10a0000b  beqz        $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x49E530u;
    {
        const bool branch_taken_0x49e530 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x49E534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49E530u;
        // 0x49e534: 0x97a60030  lhu         $a2, 0x30($sp) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49e530) {
            ctx->pc = 0x49E560u;
            goto label_49e560;
        }
    }
    ctx->pc = 0x49E538u;
    // 0x49e538: 0x8e080004  lw          $t0, 0x4($s0)
    ctx->pc = 0x49e538u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x49e53c: 0x3c03ffef  lui         $v1, 0xFFEF
    ctx->pc = 0x49e53cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65519 << 16));
    // 0x49e540: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x49e540u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x49e544: 0x8d02000c  lw          $v0, 0xC($t0)
    ctx->pc = 0x49e544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x49e548: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x49e548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e54c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x49e54cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e550: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x49e550u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49e554: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x49e554u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x49e558: 0xc127808  jal         func_49E020
    ctx->pc = 0x49E558u;
    SET_GPR_U32(ctx, 31, 0x49E560u);
    ctx->pc = 0x49E55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49E558u;
    // 0x49e55c: 0xad02000c  sw          $v0, 0xC($t0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 8), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E020u, 0x49E558u, 0x49E560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49E560u;
label_49e560:
    // 0x49e560: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x49e560u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e564: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x49e564u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x49e568: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x49e568u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x49e56c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x49e56cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x49e570: 0x3e00008  jr          $ra
    ctx->pc = 0x49E570u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49E574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49E570u;
        // 0x49e574: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49E570u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49E578u;
}
