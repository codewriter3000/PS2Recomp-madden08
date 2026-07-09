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

// Function: FUN_00394928
// Address: 0x394928 - 0x3949a4
void FUN_00394928_0x394928(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00394928_0x394928");
#endif

    switch (ctx->pc) {
        case 0x39494cu: goto label_39494c;
        case 0x394970u: goto label_394970;
        case 0x394990u: goto label_394990;
        default: break;
    }

    ctx->pc = 0x394928u;

    // 0x394928: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x394928u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x39492c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x39492cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x394930: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x394930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x394934: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x394934u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x394938: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x394938u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x39493c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x39493cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x394940: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x394940u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x394944: 0xc115d5a  jal         func_457568
    ctx->pc = 0x394944u;
    SET_GPR_U32(ctx, 31, 0x39494Cu);
    ctx->pc = 0x394948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x394944u;
    // 0x394948: 0x8e240034  lw          $a0, 0x34($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x394944u, 0x39494Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39494Cu;
label_39494c:
    // 0x39494c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x39494cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x394950: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x394950u;
    {
        const bool branch_taken_0x394950 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x394954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394950u;
        // 0x394954: 0xae200034  sw          $zero, 0x34($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x394950) {
            ctx->pc = 0x394978u;
            goto label_394978;
        }
    }
    ctx->pc = 0x394958u;
    // 0x394958: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x394958u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x39495c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x39495cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x394960: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x394960u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x394964: 0x24a513b0  addiu       $a1, $a1, 0x13B0
    ctx->pc = 0x394964u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5040));
    // 0x394968: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x394968u;
    SET_GPR_U32(ctx, 31, 0x394970u);
    ctx->pc = 0x39496Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x394968u;
    // 0x39496c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x394968u, 0x394970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394970u;
label_394970:
    // 0x394970: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x394970u;
    {
        const bool branch_taken_0x394970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x394974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394970u;
        // 0x394974: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x394970) {
            ctx->pc = 0x394994u;
            goto label_394994;
        }
    }
    ctx->pc = 0x394978u;
label_394978:
    // 0x394978: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x394978u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x39497c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x39497cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x394980: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x394980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x394984: 0x24a513d0  addiu       $a1, $a1, 0x13D0
    ctx->pc = 0x394984u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5072));
    // 0x394988: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x394988u;
    SET_GPR_U32(ctx, 31, 0x394990u);
    ctx->pc = 0x39498Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x394988u;
    // 0x39498c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x394988u, 0x394990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394990u;
label_394990:
    // 0x394990: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x394990u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_394994:
    // 0x394994: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x394994u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x394998: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x394998u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39499c: 0x3e00008  jr          $ra
    ctx->pc = 0x39499Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3949A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39499Cu;
        // 0x3949a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39499Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3949A4u;
}
