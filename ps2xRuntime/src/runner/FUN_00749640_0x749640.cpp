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

// Function: FUN_00749640
// Address: 0x749640 - 0x749738
void FUN_00749640_0x749640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00749640_0x749640");
#endif

    ctx->pc = 0x749640u;

    // 0x749640: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x749640u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x749644: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x749644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x749648: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x749648u;
    {
        const bool branch_taken_0x749648 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x74964Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749648u;
        // 0x74964c: 0xa0502d  daddu       $t2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x749648) {
            ctx->pc = 0x749670u;
            goto label_749670;
        }
    }
    ctx->pc = 0x749650u;
    // 0x749650: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x749650u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x749654: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x749654u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x749658: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x749658u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x74965c: 0x40582d  daddu       $t3, $v0, $zero
    ctx->pc = 0x74965cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x749660: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x749660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x749664: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x749664u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x749668: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x749668u;
    {
        const bool branch_taken_0x749668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74966Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749668u;
        // 0x74966c: 0xdc680000  ld          $t0, 0x0($v1) (Delay Slot)
        SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x749668) {
            ctx->pc = 0x74967Cu;
            goto label_74967c;
        }
    }
    ctx->pc = 0x749670u;
label_749670:
    // 0x749670: 0x8ceb0004  lw          $t3, 0x4($a3)
    ctx->pc = 0x749670u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x749674: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x749674u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x749678: 0x8ce90000  lw          $t1, 0x0($a3)
    ctx->pc = 0x749678u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_74967c:
    // 0x74967c: 0x61182  srl         $v0, $a2, 6
    ctx->pc = 0x74967cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 6), 6));
    // 0x749680: 0x8ce40008  lw          $a0, 0x8($a3)
    ctx->pc = 0x749680u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x749684: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x749684u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x749688: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x749688u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x74968c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x74968cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x749690: 0x642823  subu        $a1, $v1, $a0
    ctx->pc = 0x749690u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x749694: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x749694u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x749698: 0xa6182b  sltu        $v1, $a1, $a2
    ctx->pc = 0x749698u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x74969c: 0xc21014  dsllv       $v0, $v0, $a2
    ctx->pc = 0x74969cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (GPR_U32(ctx, 6) & 0x3F));
    // 0x7496a0: 0x6442ffff  daddiu      $v0, $v0, -0x1
    ctx->pc = 0x7496a0u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)4294967295);
    // 0x7496a4: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x7496A4u;
    {
        const bool branch_taken_0x7496a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7496A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7496A4u;
        // 0x7496a8: 0x1425024  and         $t2, $t2, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7496a4) {
            ctx->pc = 0x7496F0u;
            goto label_7496f0;
        }
    }
    ctx->pc = 0x7496ACu;
    // 0x7496ac: 0x8a1814  dsllv       $v1, $t2, $a0
    ctx->pc = 0x7496acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 10) << (GPR_U32(ctx, 4) & 0x3F));
    // 0x7496b0: 0xb10c0  sll         $v0, $t3, 3
    ctx->pc = 0x7496b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 11), 3));
    // 0x7496b4: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x7496b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x7496b8: 0x1034025  or          $t0, $t0, $v1
    ctx->pc = 0x7496b8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 3));
    // 0x7496bc: 0xfc480000  sd          $t0, 0x0($v0)
    ctx->pc = 0x7496bcu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 8));
    // 0x7496c0: 0xaa2016  dsrlv       $a0, $t2, $a1
    ctx->pc = 0x7496c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 10) >> (GPR_U32(ctx, 5) & 0x3F));
    // 0x7496c4: 0xc52823  subu        $a1, $a2, $a1
    ctx->pc = 0x7496c4u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x7496c8: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x7496c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x7496cc: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x7496ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7496d0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x7496d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x7496d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7496d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7496d8: 0xfc440008  sd          $a0, 0x8($v0)
    ctx->pc = 0x7496d8u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 4));
    // 0x7496dc: 0xace50008  sw          $a1, 0x8($a3)
    ctx->pc = 0x7496dcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 5));
    // 0x7496e0: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x7496e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x7496e4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7496e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7496e8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x7496E8u;
    {
        const bool branch_taken_0x7496e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7496ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7496E8u;
        // 0x7496ec: 0xace20004  sw          $v0, 0x4($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7496e8) {
            ctx->pc = 0x749710u;
            goto label_749710;
        }
    }
    ctx->pc = 0x7496F0u;
label_7496f0:
    // 0x7496f0: 0x8a1014  dsllv       $v0, $t2, $a0
    ctx->pc = 0x7496f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 10) << (GPR_U32(ctx, 4) & 0x3F));
    // 0x7496f4: 0xb18c0  sll         $v1, $t3, 3
    ctx->pc = 0x7496f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 11), 3));
    // 0x7496f8: 0x1024025  or          $t0, $t0, $v0
    ctx->pc = 0x7496f8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 2));
    // 0x7496fc: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x7496fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x749700: 0xfc680000  sd          $t0, 0x0($v1)
    ctx->pc = 0x749700u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 8));
    // 0x749704: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x749704u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x749708: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x749708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x74970c: 0xace20008  sw          $v0, 0x8($a3)
    ctx->pc = 0x74970cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 2));
label_749710:
    // 0x749710: 0x8ce30008  lw          $v1, 0x8($a3)
    ctx->pc = 0x749710u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x749714: 0x28620040  slti        $v0, $v1, 0x40
    ctx->pc = 0x749714u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x749718: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x749718u;
    {
        const bool branch_taken_0x749718 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x74971Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749718u;
        // 0x74971c: 0x2463ffc0  addiu       $v1, $v1, -0x40 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967232));
        ctx->in_delay_slot = false;
        if (branch_taken_0x749718) {
            ctx->pc = 0x749730u;
            goto label_749730;
        }
    }
    ctx->pc = 0x749720u;
    // 0x749720: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x749720u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x749724: 0xace30008  sw          $v1, 0x8($a3)
    ctx->pc = 0x749724u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 3));
    // 0x749728: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x749728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x74972c: 0xace20004  sw          $v0, 0x4($a3)
    ctx->pc = 0x74972cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 2));
label_749730:
    // 0x749730: 0x3e00008  jr          $ra
    ctx->pc = 0x749730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x749730u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x749738u;
}
