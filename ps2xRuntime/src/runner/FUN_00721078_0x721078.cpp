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

// Function: FUN_00721078
// Address: 0x721078 - 0x721128
void FUN_00721078_0x721078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00721078_0x721078");
#endif

    switch (ctx->pc) {
        case 0x7210acu: goto label_7210ac;
        default: break;
    }

    ctx->pc = 0x721078u;

    // 0x721078: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x721078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x72107c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x72107cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x721080: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x721080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x721084: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x721084u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721088: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x721088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x72108c: 0x901821  addu        $v1, $a0, $s0
    ctx->pc = 0x72108cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x721090: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x721090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x721094: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x721094u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721098: 0x8c448c04  lw          $a0, -0x73FC($v0)
    ctx->pc = 0x721098u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x938C04u));
    // 0x72109c: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x72109cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7210a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7210a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7210a4: 0xc1c840a  jal         func_721028
    ctx->pc = 0x7210A4u;
    SET_GPR_U32(ctx, 31, 0x7210ACu);
    ctx->pc = 0x7210A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7210A4u;
    // 0x7210a8: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x721028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x721028u, 0x7210A4u, 0x7210ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7210ACu;
label_7210ac:
    // 0x7210ac: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7210acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7210b0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x7210b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x7210b4: 0x8c422c64  lw          $v0, 0x2C64($v0)
    ctx->pc = 0x7210b4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912C64u));
    // 0x7210b8: 0xa21823  subu        $v1, $a1, $v0
    ctx->pc = 0x7210b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x7210bc: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7210BCu;
    {
        const bool branch_taken_0x7210bc = (GPR_S32(ctx, 3) >= 0);
        if (branch_taken_0x7210bc) {
            ctx->pc = 0x7210CCu;
            goto label_7210cc;
        }
    }
    ctx->pc = 0x7210C4u;
    // 0x7210c4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x7210C4u;
    {
        const bool branch_taken_0x7210c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7210C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7210C4u;
        // 0x7210c8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7210c4) {
            ctx->pc = 0x721110u;
            goto label_721110;
        }
    }
    ctx->pc = 0x7210CCu;
label_7210cc:
    // 0x7210cc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7210CCu;
    {
        const bool branch_taken_0x7210cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7210D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7210CCu;
        // 0x7210d0: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7210cc) {
            ctx->pc = 0x7210E4u;
            goto label_7210e4;
        }
    }
    ctx->pc = 0x7210D4u;
    // 0x7210d4: 0x2301821  addu        $v1, $s1, $s0
    ctx->pc = 0x7210d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x7210d8: 0xa4438c40  sh          $v1, -0x73C0($v0)
    ctx->pc = 0x7210d8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4294937664), (uint16_t)GPR_U32(ctx, 3));
    // 0x7210dc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7210DCu;
    {
        const bool branch_taken_0x7210dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7210E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7210DCu;
        // 0x7210e0: 0xaf8554f4  sw          $a1, 0x54F4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21748), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7210dc) {
            ctx->pc = 0x7210F8u;
            goto label_7210f8;
        }
    }
    ctx->pc = 0x7210E4u;
label_7210e4:
    // 0x7210e4: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x7210e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x7210e8: 0x24428c40  addiu       $v0, $v0, -0x73C0
    ctx->pc = 0x7210e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937664));
    // 0x7210ec: 0x2302021  addu        $a0, $s1, $s0
    ctx->pc = 0x7210ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x7210f0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7210f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7210f4: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x7210f4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
label_7210f8:
    // 0x7210f8: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x7210f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x7210fc: 0x122040  sll         $a0, $s2, 1
    ctx->pc = 0x7210fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x721100: 0x24639b98  addiu       $v1, $v1, -0x6468
    ctx->pc = 0x721100u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941592));
    // 0x721104: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x721104u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721108: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x721108u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x72110c: 0xa4900000  sh          $s0, 0x0($a0)
    ctx->pc = 0x72110cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 16));
label_721110:
    // 0x721110: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x721110u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x721114: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x721114u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x721118: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x721118u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x72111c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x72111cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x721120: 0x3e00008  jr          $ra
    ctx->pc = 0x721120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x721124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x721120u;
        // 0x721124: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x721120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x721128u;
}
