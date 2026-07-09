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

// Function: sub_0023BB68
// Address: 0x23bb68 - 0x23bbf8
void sub_0023BB68_0x23bb68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023BB68_0x23bb68");
#endif

    switch (ctx->pc) {
        case 0x23bbe8u: goto label_23bbe8;
        default: break;
    }

    ctx->pc = 0x23bb68u;

    // 0x23bb68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23bb68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23bb6c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x23bb6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bb70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23bb70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23bb74: 0x30c203ff  andi        $v0, $a2, 0x3FF
    ctx->pc = 0x23bb74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1023);
    // 0x23bb78: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x23BB78u;
    {
        const bool branch_taken_0x23bb78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23BB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BB78u;
        // 0x23bb7c: 0xa0482d  daddu       $t1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23bb78) {
            ctx->pc = 0x23BBACu;
            goto label_23bbac;
        }
    }
    ctx->pc = 0x23BB80u;
    // 0x23bb80: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x23bb80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23bb84: 0x24c203ff  addiu       $v0, $a2, 0x3FF
    ctx->pc = 0x23bb84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1023));
    // 0x23bb88: 0x66182a  slt         $v1, $v1, $a2
    ctx->pc = 0x23bb88u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x23bb8c: 0xc3100b  movn        $v0, $a2, $v1
    ctx->pc = 0x23bb8cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 6));
    // 0x23bb90: 0x21283  sra         $v0, $v0, 10
    ctx->pc = 0x23bb90u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 10));
    // 0x23bb94: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x23bb94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x23bb98: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x23bb98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x23bb9c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x23BB9Cu;
    {
        const bool branch_taken_0x23bb9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23BBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BB9Cu;
        // 0x23bba0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23bb9c) {
            ctx->pc = 0x23BBCCu;
            goto label_23bbcc;
        }
    }
    ctx->pc = 0x23BBA4u;
    // 0x23bba4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x23BBA4u;
    {
        const bool branch_taken_0x23bba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23BBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BBA4u;
        // 0x23bba8: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23bba4) {
            ctx->pc = 0x23BBD4u;
            goto label_23bbd4;
        }
    }
    ctx->pc = 0x23BBACu;
label_23bbac:
    // 0x23bbac: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x23bbacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23bbb0: 0x24c203ff  addiu       $v0, $a2, 0x3FF
    ctx->pc = 0x23bbb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1023));
    // 0x23bbb4: 0x66182a  slt         $v1, $v1, $a2
    ctx->pc = 0x23bbb4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x23bbb8: 0xc3100b  movn        $v0, $a2, $v1
    ctx->pc = 0x23bbb8u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 6));
    // 0x23bbbc: 0x21283  sra         $v0, $v0, 10
    ctx->pc = 0x23bbbcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 10));
    // 0x23bbc0: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x23bbc0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x23bbc4: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x23BBC4u;
    {
        const bool branch_taken_0x23bbc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x23BBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BBC4u;
        // 0x23bbc8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23bbc4) {
            ctx->pc = 0x23BBD0u;
            goto label_23bbd0;
        }
    }
    ctx->pc = 0x23BBCCu;
label_23bbcc:
    // 0x23bbcc: 0x24c4f800  addiu       $a0, $a2, -0x800
    ctx->pc = 0x23bbccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 4294965248));
label_23bbd0:
    // 0x23bbd0: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x23bbd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_23bbd4:
    // 0x23bbd4: 0x3c080091  lui         $t0, 0x91
    ctx->pc = 0x23bbd4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)145 << 16));
    // 0x23bbd8: 0x120302d  daddu       $a2, $t1, $zero
    ctx->pc = 0x23bbd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bbdc: 0x2508b620  addiu       $t0, $t0, -0x49E0
    ctx->pc = 0x23bbdcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294948384));
    // 0x23bbe0: 0xc1d2724  jal         func_749C90
    ctx->pc = 0x23BBE0u;
    SET_GPR_U32(ctx, 31, 0x23BBE8u);
    ctx->pc = 0x23BBE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BBE0u;
    // 0x23bbe4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749C90u, 0x23BBE0u, 0x23BBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BBE8u;
label_23bbe8:
    // 0x23bbe8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23bbe8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23bbec: 0x3e00008  jr          $ra
    ctx->pc = 0x23BBECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23BBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BBECu;
        // 0x23bbf0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23BBECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23BBF4u;
    // 0x23bbf4: 0x0  nop
    ctx->pc = 0x23bbf4u;
    // NOP
}
