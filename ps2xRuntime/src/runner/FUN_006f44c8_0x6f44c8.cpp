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

// Function: FUN_006f44c8
// Address: 0x6f44c8 - 0x6f4580
void FUN_006f44c8_0x6f44c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f44c8_0x6f44c8");
#endif

    switch (ctx->pc) {
        case 0x6f4508u: goto label_6f4508;
        case 0x6f451cu: goto label_6f451c;
        case 0x6f452cu: goto label_6f452c;
        case 0x6f4540u: goto label_6f4540;
        case 0x6f4550u: goto label_6f4550;
        case 0x6f4560u: goto label_6f4560;
        case 0x6f4568u: goto label_6f4568;
        default: break;
    }

    ctx->pc = 0x6f44c8u;

    // 0x6f44c8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6f44c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6f44cc: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6f44ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6f44d0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6f44d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6f44d4: 0x24421c48  addiu       $v0, $v0, 0x1C48
    ctx->pc = 0x6f44d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7240));
    // 0x6f44d8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6f44d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f44dc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6f44dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6f44e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f44e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f44e4: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x6f44e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x6f44e8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f44e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6f44ec: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6f44ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6f44f0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6f44f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f44f4: 0x24020085  addiu       $v0, $zero, 0x85
    ctx->pc = 0x6f44f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 133));
    // 0x6f44f8: 0x1602000a  bne         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6F44F8u;
    {
        const bool branch_taken_0x6f44f8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6F44FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F44F8u;
        // 0x6f44fc: 0x8c720000  lw          $s2, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f44f8) {
            ctx->pc = 0x6F4524u;
            goto label_6f4524;
        }
    }
    ctx->pc = 0x6F4500u;
    // 0x6f4500: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6F4500u;
    SET_GPR_U32(ctx, 31, 0x6F4508u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6F4500u, 0x6F4508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F4508u;
label_6f4508:
    // 0x6f4508: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x6f4508u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x6f450c: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6F450Cu;
    {
        const bool branch_taken_0x6f450c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x6f450c) {
            ctx->pc = 0x6F4524u;
            goto label_6f4524;
        }
    }
    ctx->pc = 0x6F4514u;
    // 0x6f4514: 0xc184efa  jal         func_613BE8
    ctx->pc = 0x6F4514u;
    SET_GPR_U32(ctx, 31, 0x6F451Cu);
    ctx->pc = 0x6F4518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F4514u;
    // 0x6f4518: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x613BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613BE8u, 0x6F4514u, 0x6F451Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F451Cu;
label_6f451c:
    // 0x6f451c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x6F451Cu;
    {
        const bool branch_taken_0x6f451c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f451c) {
            ctx->pc = 0x6F4560u;
            goto label_6f4560;
        }
    }
    ctx->pc = 0x6F4524u;
label_6f4524:
    // 0x6f4524: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6F4524u;
    SET_GPR_U32(ctx, 31, 0x6F452Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6F4524u, 0x6F452Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F452Cu;
label_6f452c:
    // 0x6f452c: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x6f452cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x6f4530: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x6F4530u;
    {
        const bool branch_taken_0x6f4530 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6F4534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4530u;
        // 0x6f4534: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f4530) {
            ctx->pc = 0x6F4558u;
            goto label_6f4558;
        }
    }
    ctx->pc = 0x6F4538u;
    // 0x6f4538: 0xc1bd280  jal         func_6F4A00
    ctx->pc = 0x6F4538u;
    SET_GPR_U32(ctx, 31, 0x6F4540u);
    ctx->pc = 0x6F453Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F4538u;
    // 0x6f453c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4A00u, 0x6F4538u, 0x6F4540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F4540u;
label_6f4540:
    // 0x6f4540: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6F4540u;
    {
        const bool branch_taken_0x6f4540 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F4544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4540u;
        // 0x6f4544: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f4540) {
            ctx->pc = 0x6F4558u;
            goto label_6f4558;
        }
    }
    ctx->pc = 0x6F4548u;
    // 0x6f4548: 0xc1bd2e4  jal         func_6F4B90
    ctx->pc = 0x6F4548u;
    SET_GPR_U32(ctx, 31, 0x6F4550u);
    ctx->pc = 0x6F454Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F4548u;
    // 0x6f454c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4B90u, 0x6F4548u, 0x6F4550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F4550u;
label_6f4550:
    // 0x6f4550: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6F4550u;
    {
        const bool branch_taken_0x6f4550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f4550) {
            ctx->pc = 0x6F4560u;
            goto label_6f4560;
        }
    }
    ctx->pc = 0x6F4558u;
label_6f4558:
    // 0x6f4558: 0xc1bd1da  jal         func_6F4768
    ctx->pc = 0x6F4558u;
    SET_GPR_U32(ctx, 31, 0x6F4560u);
    ctx->pc = 0x6F455Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F4558u;
    // 0x6f455c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4768u, 0x6F4558u, 0x6F4560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F4560u;
label_6f4560:
    // 0x6f4560: 0xc1c2068  jal         func_7081A0
    ctx->pc = 0x6F4560u;
    SET_GPR_U32(ctx, 31, 0x6F4568u);
    ctx->pc = 0x6F4564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F4560u;
    // 0x6f4564: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7081A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7081A0u, 0x6F4560u, 0x6F4568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F4568u;
label_6f4568:
    // 0x6f4568: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6f4568u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6f456c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6f456cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f4570: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6f4570u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f4574: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f4574u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f4578: 0x3e00008  jr          $ra
    ctx->pc = 0x6F4578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F457Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4578u;
        // 0x6f457c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F4578u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F4580u;
}
