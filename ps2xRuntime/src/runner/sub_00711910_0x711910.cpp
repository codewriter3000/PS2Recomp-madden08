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

// Function: sub_00711910
// Address: 0x711910 - 0x711978
void sub_00711910_0x711910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00711910_0x711910");
#endif

    switch (ctx->pc) {
        case 0x711954u: goto label_711954;
        default: break;
    }

    ctx->pc = 0x711910u;

    // 0x711910: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x711910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x711914: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x711914u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x711918: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x711918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x71191c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x71191cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x711920: 0x24718748  addiu       $s1, $v1, -0x78B8
    ctx->pc = 0x711920u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936392));
    // 0x711924: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x711924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x711928: 0x92220024  lbu         $v0, 0x24($s1)
    ctx->pc = 0x711928u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x93876Cu));
    // 0x71192c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x71192Cu;
    {
        const bool branch_taken_0x71192c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x711930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71192Cu;
        // 0x711930: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71192c) {
            ctx->pc = 0x711964u;
            goto label_711964;
        }
    }
    ctx->pc = 0x711934u;
    // 0x711934: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x711934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x711938: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x711938u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x71193c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x71193Cu;
    {
        const bool branch_taken_0x71193c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x711940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71193Cu;
        // 0x711940: 0x48080  sll         $s0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71193c) {
            ctx->pc = 0x711960u;
            goto label_711960;
        }
    }
    ctx->pc = 0x711944u;
    // 0x711944: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x711944u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x711948: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x711948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x71194c: 0xc1f6ff4  jal         func_7DBFD0
    ctx->pc = 0x71194Cu;
    SET_GPR_U32(ctx, 31, 0x711954u);
    ctx->pc = 0x711950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71194Cu;
    // 0x711950: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DBFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DBFD0u, 0x71194Cu, 0x711954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x711954u;
label_711954:
    // 0x711954: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x711954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x711958: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x711958u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x71195c: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x71195cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_711960:
    // 0x711960: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x711960u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_711964:
    // 0x711964: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x711964u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x711968: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x711968u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x71196c: 0x3e00008  jr          $ra
    ctx->pc = 0x71196Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x711970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71196Cu;
        // 0x711970: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71196Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x711974u;
    // 0x711974: 0x0  nop
    ctx->pc = 0x711974u;
    // NOP
}
