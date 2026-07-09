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

// Function: sub_00197CB8
// Address: 0x197cb8 - 0x197d38
void sub_00197CB8_0x197cb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00197CB8_0x197cb8");
#endif

    switch (ctx->pc) {
        case 0x197cdcu: goto label_197cdc;
        case 0x197cf0u: goto label_197cf0;
        case 0x197d00u: goto label_197d00;
        default: break;
    }

    ctx->pc = 0x197cb8u;

    // 0x197cb8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x197cb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x197cbc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x197cbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x197cc0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x197cc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197cc4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x197cc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x197cc8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x197cc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x197ccc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x197cccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197cd0: 0xa2200000  sb          $zero, 0x0($s1)
    ctx->pc = 0x197cd0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x197cd4: 0xc064c40  jal         func_193100
    ctx->pc = 0x197CD4u;
    SET_GPR_U32(ctx, 31, 0x197CDCu);
    ctx->pc = 0x197CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197CD4u;
    // 0x197cd8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x193100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193100u, 0x197CD4u, 0x197CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197CDCu;
label_197cdc:
    // 0x197cdc: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x197CDCu;
    {
        const bool branch_taken_0x197cdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x197cdc) {
            ctx->pc = 0x197CE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x197CDCu;
            // 0x197ce0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x197D24u;
            goto label_197d24;
        }
    }
    ctx->pc = 0x197CE4u;
    // 0x197ce4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x197ce4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197ce8: 0xc064c54  jal         func_193150
    ctx->pc = 0x197CE8u;
    SET_GPR_U32(ctx, 31, 0x197CF0u);
    ctx->pc = 0x197CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197CE8u;
    // 0x197cec: 0x37a50001  ori         $a1, $sp, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x193150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193150u, 0x197CE8u, 0x197CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197CF0u;
label_197cf0:
    // 0x197cf0: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x197CF0u;
    {
        const bool branch_taken_0x197cf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x197CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197CF0u;
        // 0x197cf4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197cf0) {
            ctx->pc = 0x197D24u;
            goto label_197d24;
        }
    }
    ctx->pc = 0x197CF8u;
    // 0x197cf8: 0xc064a12  jal         func_192848
    ctx->pc = 0x197CF8u;
    SET_GPR_U32(ctx, 31, 0x197D00u);
    ctx->pc = 0x197CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197CF8u;
    // 0x197cfc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192848u, 0x197CF8u, 0x197D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197D00u;
label_197d00:
    // 0x197d00: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x197D00u;
    {
        const bool branch_taken_0x197d00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x197D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197D00u;
        // 0x197d04: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197d00) {
            ctx->pc = 0x197D18u;
            goto label_197d18;
        }
    }
    ctx->pc = 0x197D08u;
    // 0x197d08: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x197D08u;
    {
        const bool branch_taken_0x197d08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x197D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197D08u;
        // 0x197d0c: 0x93a20001  lbu         $v0, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197d08) {
            ctx->pc = 0x197D18u;
            goto label_197d18;
        }
    }
    ctx->pc = 0x197D10u;
    // 0x197d10: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x197d10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x197d14: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x197d14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_197d18:
    // 0x197d18: 0xa2300000  sb          $s0, 0x0($s1)
    ctx->pc = 0x197d18u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 16));
    // 0x197d1c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x197d1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197d20: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x197d20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_197d24:
    // 0x197d24: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x197d24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x197d28: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x197d28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x197d2c: 0x3e00008  jr          $ra
    ctx->pc = 0x197D2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x197D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197D2Cu;
        // 0x197d30: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197D2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x197D34u;
    // 0x197d34: 0x0  nop
    ctx->pc = 0x197d34u;
    // NOP
}
