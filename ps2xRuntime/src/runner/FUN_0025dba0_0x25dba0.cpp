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

// Function: FUN_0025dba0
// Address: 0x25dba0 - 0x25dc00
void FUN_0025dba0_0x25dba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0025dba0_0x25dba0");
#endif

    switch (ctx->pc) {
        case 0x25dbd4u: goto label_25dbd4;
        case 0x25dbe8u: goto label_25dbe8;
        default: break;
    }

    ctx->pc = 0x25dba0u;

    // 0x25dba0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x25dba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x25dba4: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x25dba4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x25dba8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x25dba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x25dbac: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x25dbacu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x25dbb0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x25dbb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x25dbb4: 0x24428150  addiu       $v0, $v0, -0x7EB0
    ctx->pc = 0x25dbb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934864));
    // 0x25dbb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25dbb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25dbbc: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x25dbbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x25dbc0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x25dbc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x25dbc4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x25dbc4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25dbc8: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x25dbc8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25dbcc: 0xc1b8432  jal         func_6E10C8
    ctx->pc = 0x25DBCCu;
    SET_GPR_U32(ctx, 31, 0x25DBD4u);
    ctx->pc = 0x25DBD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DBCCu;
    // 0x25dbd0: 0x8c900000  lw          $s0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E10C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E10C8u, 0x25DBCCu, 0x25DBD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DBD4u;
label_25dbd4:
    // 0x25dbd4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x25dbd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25dbd8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x25dbd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25dbdc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x25dbdcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25dbe0: 0xc1a0f76  jal         func_683DD8
    ctx->pc = 0x25DBE0u;
    SET_GPR_U32(ctx, 31, 0x25DBE8u);
    ctx->pc = 0x25DBE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DBE0u;
    // 0x25dbe4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683DD8u, 0x25DBE0u, 0x25DBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DBE8u;
label_25dbe8:
    // 0x25dbe8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x25dbe8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25dbec: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x25dbecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25dbf0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x25dbf0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25dbf4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25dbf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25dbf8: 0x3e00008  jr          $ra
    ctx->pc = 0x25DBF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25DBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DBF8u;
        // 0x25dbfc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25DBF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25DC00u;
}
