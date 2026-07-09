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

// Function: FUN_0073d8d0
// Address: 0x73d8d0 - 0x73d970
void FUN_0073d8d0_0x73d8d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0073d8d0_0x73d8d0");
#endif

    switch (ctx->pc) {
        case 0x73d8ecu: goto label_73d8ec;
        default: break;
    }

    ctx->pc = 0x73d8d0u;

    // 0x73d8d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x73d8d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x73d8d4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x73d8d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x73d8d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x73d8d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x73d8dc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x73d8dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73d8e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x73d8e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x73d8e4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x73D8E4u;
    SET_GPR_U32(ctx, 31, 0x73D8ECu);
    ctx->pc = 0x73D8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73D8E4u;
    // 0x73d8e8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x73D8E4u, 0x73D8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73D8ECu;
label_73d8ec:
    // 0x73d8ec: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x73D8ECu;
    {
        const bool branch_taken_0x73d8ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x73D8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D8ECu;
        // 0x73d8f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73d8ec) {
            ctx->pc = 0x73D95Cu;
            goto label_73d95c;
        }
    }
    ctx->pc = 0x73D8F4u;
    // 0x73d8f4: 0x2623fffe  addiu       $v1, $s1, -0x2
    ctx->pc = 0x73d8f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967294));
    // 0x73d8f8: 0x2c62001c  sltiu       $v0, $v1, 0x1C
    ctx->pc = 0x73d8f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)28) ? 1 : 0);
    // 0x73d8fc: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x73D8FCu;
    {
        const bool branch_taken_0x73d8fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73D900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D8FCu;
        // 0x73d900: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73d8fc) {
            ctx->pc = 0x73D958u;
            goto label_73d958;
        }
    }
    ctx->pc = 0x73D904u;
    // 0x73d904: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x73d904u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x73d908: 0x2442a4f0  addiu       $v0, $v0, -0x5B10
    ctx->pc = 0x73d908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943984));
    // 0x73d90c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x73d90cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x73d910: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x73d910u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x73d914: 0x800008  jr          $a0
    ctx->pc = 0x73D914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x73D91Cu: goto label_73d91c;
            case 0x73D924u: goto label_73d924;
            case 0x73D92Cu: goto label_73d92c;
            case 0x73D934u: goto label_73d934;
            case 0x73D93Cu: goto label_73d93c;
            case 0x73D944u: goto label_73d944;
            case 0x73D94Cu: goto label_73d94c;
            case 0x73D954u: goto label_73d954;
            case 0x73D958u: goto label_73d958;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73D914u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x73D91Cu;
label_73d91c:
    // 0x73d91c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x73D91Cu;
    {
        const bool branch_taken_0x73d91c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73D920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D91Cu;
        // 0x73d920: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73d91c) {
            ctx->pc = 0x73D958u;
            goto label_73d958;
        }
    }
    ctx->pc = 0x73D924u;
label_73d924:
    // 0x73d924: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x73D924u;
    {
        const bool branch_taken_0x73d924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73D928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D924u;
        // 0x73d928: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73d924) {
            ctx->pc = 0x73D958u;
            goto label_73d958;
        }
    }
    ctx->pc = 0x73D92Cu;
label_73d92c:
    // 0x73d92c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x73D92Cu;
    {
        const bool branch_taken_0x73d92c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73D930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D92Cu;
        // 0x73d930: 0x24100010  addiu       $s0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73d92c) {
            ctx->pc = 0x73D958u;
            goto label_73d958;
        }
    }
    ctx->pc = 0x73D934u;
label_73d934:
    // 0x73d934: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x73D934u;
    {
        const bool branch_taken_0x73d934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73D938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D934u;
        // 0x73d938: 0x24100020  addiu       $s0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73d934) {
            ctx->pc = 0x73D958u;
            goto label_73d958;
        }
    }
    ctx->pc = 0x73D93Cu;
label_73d93c:
    // 0x73d93c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x73D93Cu;
    {
        const bool branch_taken_0x73d93c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73D940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D93Cu;
        // 0x73d940: 0x24100040  addiu       $s0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73d93c) {
            ctx->pc = 0x73D958u;
            goto label_73d958;
        }
    }
    ctx->pc = 0x73D944u;
label_73d944:
    // 0x73d944: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x73D944u;
    {
        const bool branch_taken_0x73d944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73D948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D944u;
        // 0x73d948: 0x24100200  addiu       $s0, $zero, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73d944) {
            ctx->pc = 0x73D958u;
            goto label_73d958;
        }
    }
    ctx->pc = 0x73D94Cu;
label_73d94c:
    // 0x73d94c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x73D94Cu;
    {
        const bool branch_taken_0x73d94c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73D950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D94Cu;
        // 0x73d950: 0x24100100  addiu       $s0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73d94c) {
            ctx->pc = 0x73D958u;
            goto label_73d958;
        }
    }
    ctx->pc = 0x73D954u;
label_73d954:
    // 0x73d954: 0x24100400  addiu       $s0, $zero, 0x400
    ctx->pc = 0x73d954u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_73d958:
    // 0x73d958: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x73d958u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_73d95c:
    // 0x73d95c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x73d95cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x73d960: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x73d960u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x73d964: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x73d964u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x73d968: 0x3e00008  jr          $ra
    ctx->pc = 0x73D968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x73D96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D968u;
        // 0x73d96c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73D968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x73D970u;
}
