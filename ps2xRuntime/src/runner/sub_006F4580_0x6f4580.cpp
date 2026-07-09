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

// Function: sub_006F4580
// Address: 0x6f4580 - 0x6f4630
void sub_006F4580_0x6f4580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F4580_0x6f4580");
#endif

    switch (ctx->pc) {
        case 0x6f45bcu: goto label_6f45bc;
        case 0x6f45d0u: goto label_6f45d0;
        case 0x6f45e0u: goto label_6f45e0;
        case 0x6f45f4u: goto label_6f45f4;
        case 0x6f4604u: goto label_6f4604;
        case 0x6f4614u: goto label_6f4614;
        default: break;
    }

    ctx->pc = 0x6f4580u;

    // 0x6f4580: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6f4580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6f4584: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6f4584u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6f4588: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6f4588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6f458c: 0x24421c48  addiu       $v0, $v0, 0x1C48
    ctx->pc = 0x6f458cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7240));
    // 0x6f4590: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6f4590u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f4594: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6f4594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6f4598: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x6f4598u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x6f459c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6f459cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6f45a0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f45a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6f45a4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6f45a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6f45a8: 0x24020085  addiu       $v0, $zero, 0x85
    ctx->pc = 0x6f45a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 133));
    // 0x6f45ac: 0x1602000a  bne         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6F45ACu;
    {
        const bool branch_taken_0x6f45ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6F45B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F45ACu;
        // 0x6f45b0: 0x8c710000  lw          $s1, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f45ac) {
            ctx->pc = 0x6F45D8u;
            goto label_6f45d8;
        }
    }
    ctx->pc = 0x6F45B4u;
    // 0x6f45b4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6F45B4u;
    SET_GPR_U32(ctx, 31, 0x6F45BCu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6F45B4u, 0x6F45BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F45BCu;
label_6f45bc:
    // 0x6f45bc: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x6f45bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x6f45c0: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6F45C0u;
    {
        const bool branch_taken_0x6f45c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x6f45c0) {
            ctx->pc = 0x6F45D8u;
            goto label_6f45d8;
        }
    }
    ctx->pc = 0x6F45C8u;
    // 0x6f45c8: 0xc184efc  jal         func_613BF0
    ctx->pc = 0x6F45C8u;
    SET_GPR_U32(ctx, 31, 0x6F45D0u);
    ctx->pc = 0x613BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613BF0u, 0x6F45C8u, 0x6F45D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F45D0u;
label_6f45d0:
    // 0x6f45d0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x6F45D0u;
    {
        const bool branch_taken_0x6f45d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F45D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F45D0u;
        // 0x6f45d4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f45d0) {
            ctx->pc = 0x6F461Cu;
            goto label_6f461c;
        }
    }
    ctx->pc = 0x6F45D8u;
label_6f45d8:
    // 0x6f45d8: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6F45D8u;
    SET_GPR_U32(ctx, 31, 0x6F45E0u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6F45D8u, 0x6F45E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F45E0u;
label_6f45e0:
    // 0x6f45e0: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x6f45e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x6f45e4: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x6F45E4u;
    {
        const bool branch_taken_0x6f45e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6F45E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F45E4u;
        // 0x6f45e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f45e4) {
            ctx->pc = 0x6F460Cu;
            goto label_6f460c;
        }
    }
    ctx->pc = 0x6F45ECu;
    // 0x6f45ec: 0xc1bd280  jal         func_6F4A00
    ctx->pc = 0x6F45ECu;
    SET_GPR_U32(ctx, 31, 0x6F45F4u);
    ctx->pc = 0x6F45F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F45ECu;
    // 0x6f45f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4A00u, 0x6F45ECu, 0x6F45F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F45F4u;
label_6f45f4:
    // 0x6f45f4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6F45F4u;
    {
        const bool branch_taken_0x6f45f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F45F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F45F4u;
        // 0x6f45f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f45f4) {
            ctx->pc = 0x6F460Cu;
            goto label_6f460c;
        }
    }
    ctx->pc = 0x6F45FCu;
    // 0x6f45fc: 0xc1bd306  jal         func_6F4C18
    ctx->pc = 0x6F45FCu;
    SET_GPR_U32(ctx, 31, 0x6F4604u);
    ctx->pc = 0x6F4600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F45FCu;
    // 0x6f4600: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4C18u, 0x6F45FCu, 0x6F4604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F4604u;
label_6f4604:
    // 0x6f4604: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6F4604u;
    {
        const bool branch_taken_0x6f4604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F4608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4604u;
        // 0x6f4608: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f4604) {
            ctx->pc = 0x6F4618u;
            goto label_6f4618;
        }
    }
    ctx->pc = 0x6F460Cu;
label_6f460c:
    // 0x6f460c: 0xc1bd1be  jal         func_6F46F8
    ctx->pc = 0x6F460Cu;
    SET_GPR_U32(ctx, 31, 0x6F4614u);
    ctx->pc = 0x6F4610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F460Cu;
    // 0x6f4610: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F46F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F46F8u, 0x6F460Cu, 0x6F4614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F4614u;
label_6f4614:
    // 0x6f4614: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6f4614u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_6f4618:
    // 0x6f4618: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6f4618u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_6f461c:
    // 0x6f461c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6f461cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f4620: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6f4620u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f4624: 0x3e00008  jr          $ra
    ctx->pc = 0x6F4624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F4628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4624u;
        // 0x6f4628: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F4624u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F462Cu;
    // 0x6f462c: 0x0  nop
    ctx->pc = 0x6f462cu;
    // NOP
}
