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

// Function: sub_00257CE0
// Address: 0x257ce0 - 0x257d80
void sub_00257CE0_0x257ce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00257CE0_0x257ce0");
#endif

    switch (ctx->pc) {
        case 0x257d24u: goto label_257d24;
        case 0x257d64u: goto label_257d64;
        default: break;
    }

    ctx->pc = 0x257ce0u;

    // 0x257ce0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x257ce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x257ce4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x257ce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x257ce8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x257ce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x257cec: 0x2490ffb5  addiu       $s0, $a0, -0x4B
    ctx->pc = 0x257cecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967221));
    // 0x257cf0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x257cf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x257cf4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x257cf4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257cf8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x257cf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x257cfc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x257cfcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257d00: 0x12000018  beqz        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x257D00u;
    {
        const bool branch_taken_0x257d00 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x257D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257D00u;
        // 0x257d04: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257d00) {
            ctx->pc = 0x257D64u;
            goto label_257d64;
        }
    }
    ctx->pc = 0x257D08u;
    // 0x257d08: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x257d08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x257d0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x257d0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257d10: 0x24a520c0  addiu       $a1, $a1, 0x20C0
    ctx->pc = 0x257d10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8384));
    // 0x257d14: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x257d14u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257d18: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x257d18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257d1c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x257D1Cu;
    SET_GPR_U32(ctx, 31, 0x257D24u);
    ctx->pc = 0x257D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257D1Cu;
    // 0x257d20: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x257D1Cu, 0x257D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257D24u;
label_257d24:
    // 0x257d24: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x257d24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x257d28: 0x24040063  addiu       $a0, $zero, 0x63
    ctx->pc = 0x257d28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x257d2c: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x257d2cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x257d30: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x257d30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x257d34: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x257d34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x257d38: 0x24a52120  addiu       $a1, $a1, 0x2120
    ctx->pc = 0x257d38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8480));
    // 0x257d3c: 0x28620064  slti        $v0, $v1, 0x64
    ctx->pc = 0x257d3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x257d40: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x257d40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257d44: 0x82180a  movz        $v1, $a0, $v0
    ctx->pc = 0x257d44u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
    // 0x257d48: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x257d48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257d4c: 0x103402a  slt         $t0, $t0, $v1
    ctx->pc = 0x257d4cu;
    SET_GPR_U64(ctx, 8, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x257d50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x257d50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257d54: 0x8180a  movz        $v1, $zero, $t0
    ctx->pc = 0x257d54u;
    if (GPR_U64(ctx, 8) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x257d58: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x257d58u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257d5c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x257D5Cu;
    SET_GPR_U32(ctx, 31, 0x257D64u);
    ctx->pc = 0x257D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257D5Cu;
    // 0x257d60: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x257D5Cu, 0x257D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257D64u;
label_257d64:
    // 0x257d64: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x257d64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x257d68: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x257d68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x257d6c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x257d6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x257d70: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x257d70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x257d74: 0x3e00008  jr          $ra
    ctx->pc = 0x257D74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x257D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257D74u;
        // 0x257d78: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257D74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x257D7Cu;
    // 0x257d7c: 0x0  nop
    ctx->pc = 0x257d7cu;
    // NOP
}
