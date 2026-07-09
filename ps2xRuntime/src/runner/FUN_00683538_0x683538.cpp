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

// Function: FUN_00683538
// Address: 0x683538 - 0x683600
void FUN_00683538_0x683538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00683538_0x683538");
#endif

    switch (ctx->pc) {
        case 0x6835a8u: goto label_6835a8;
        case 0x6835b8u: goto label_6835b8;
        default: break;
    }

    ctx->pc = 0x683538u;

    // 0x683538: 0x3c024e49  lui         $v0, 0x4E49
    ctx->pc = 0x683538u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20041 << 16));
    // 0x68353c: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x68353cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x683540: 0x34424f4d  ori         $v0, $v0, 0x4F4D
    ctx->pc = 0x683540u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20301);
    // 0x683544: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x683544u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x683548: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x683548u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x68354c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x68354cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x683550: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x683550u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x683554: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x683554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x683558: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x683558u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
    // 0x68355c: 0x27a5000c  addiu       $a1, $sp, 0xC
    ctx->pc = 0x68355cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x683560: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x683560u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x683564: 0x3c024153  lui         $v0, 0x4153
    ctx->pc = 0x683564u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16723 << 16));
    // 0x683568: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x683568u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x68356c: 0x3442434d  ori         $v0, $v0, 0x434D
    ctx->pc = 0x68356cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17229);
    // 0x683570: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x683570u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x683574: 0x27a80030  addiu       $t0, $sp, 0x30
    ctx->pc = 0x683574u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x683578: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x683578u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x68357c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x68357cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683580: 0xaca40004  sw          $a0, 0x4($a1)
    ctx->pc = 0x683580u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 4));
    // 0x683584: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x683584u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x683588: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x683588u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x68358c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x68358cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683590: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x683590u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x683594: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x683594u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683598: 0xad030004  sw          $v1, 0x4($t0)
    ctx->pc = 0x683598u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 3));
    // 0x68359c: 0xad030008  sw          $v1, 0x8($t0)
    ctx->pc = 0x68359cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 3));
    // 0x6835a0: 0xc1fe9e2  jal         func_7FA788
    ctx->pc = 0x6835A0u;
    SET_GPR_U32(ctx, 31, 0x6835A8u);
    ctx->pc = 0x6835A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6835A0u;
    // 0x6835a4: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA788u, 0x6835A0u, 0x6835A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6835A8u;
label_6835a8:
    // 0x6835a8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6835A8u;
    {
        const bool branch_taken_0x6835a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6835ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6835A8u;
        // 0x6835ac: 0x8fb00020  lw          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6835a8) {
            ctx->pc = 0x6835ECu;
            goto label_6835ec;
        }
    }
    ctx->pc = 0x6835B0u;
    // 0x6835b0: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6835B0u;
    SET_GPR_U32(ctx, 31, 0x6835B8u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6835B0u, 0x6835B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6835B8u;
label_6835b8:
    // 0x6835b8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6835b8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6835bc: 0x2c62001a  sltiu       $v0, $v1, 0x1A
    ctx->pc = 0x6835bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x6835c0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6835C0u;
    {
        const bool branch_taken_0x6835c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6835C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6835C0u;
        // 0x6835c4: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6835c0) {
            ctx->pc = 0x6835ECu;
            goto label_6835ec;
        }
    }
    ctx->pc = 0x6835C8u;
    // 0x6835c8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6835c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6835cc: 0x24429d10  addiu       $v0, $v0, -0x62F0
    ctx->pc = 0x6835ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941968));
    // 0x6835d0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6835d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6835d4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6835d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6835d8: 0x800008  jr          $a0
    ctx->pc = 0x6835D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6835E0u: goto label_6835e0;
            case 0x6835E8u: goto label_6835e8;
            case 0x6835ECu: goto label_6835ec;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6835D8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6835E0u;
label_6835e0:
    // 0x6835e0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6835E0u;
    {
        const bool branch_taken_0x6835e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6835E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6835E0u;
        // 0x6835e4: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6835e0) {
            ctx->pc = 0x6835ECu;
            goto label_6835ec;
        }
    }
    ctx->pc = 0x6835E8u;
label_6835e8:
    // 0x6835e8: 0x2410001f  addiu       $s0, $zero, 0x1F
    ctx->pc = 0x6835e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_6835ec:
    // 0x6835ec: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6835ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6835f0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x6835f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6835f4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6835f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6835f8: 0x3e00008  jr          $ra
    ctx->pc = 0x6835F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6835FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6835F8u;
        // 0x6835fc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6835F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x683600u;
}
