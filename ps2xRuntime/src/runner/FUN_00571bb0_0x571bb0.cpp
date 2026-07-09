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

// Function: FUN_00571bb0
// Address: 0x571bb0 - 0x571c20
void FUN_00571bb0_0x571bb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00571bb0_0x571bb0");
#endif

    switch (ctx->pc) {
        case 0x571bc0u: goto label_571bc0;
        default: break;
    }

    ctx->pc = 0x571bb0u;

    // 0x571bb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x571bb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x571bb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x571bb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x571bb8: 0xc1d1cf4  jal         func_7473D0
    ctx->pc = 0x571BB8u;
    SET_GPR_U32(ctx, 31, 0x571BC0u);
    ctx->pc = 0x571BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x571BB8u;
    // 0x571bbc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7473D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7473D0u, 0x571BB8u, 0x571BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571BC0u;
label_571bc0:
    // 0x571bc0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x571bc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x571bc4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x571BC4u;
    {
        const bool branch_taken_0x571bc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x571BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571BC4u;
        // 0x571bc8: 0x8f8391b4  lw          $v1, -0x6E4C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x571bc4) {
            ctx->pc = 0x571BECu;
            goto label_571bec;
        }
    }
    ctx->pc = 0x571BCCu;
    // 0x571bcc: 0x9062011a  lbu         $v0, 0x11A($v1)
    ctx->pc = 0x571bccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 282)));
    // 0x571bd0: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x571BD0u;
    {
        const bool branch_taken_0x571bd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x571BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571BD0u;
        // 0x571bd4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x571bd0) {
            ctx->pc = 0x571C10u;
            goto label_571c10;
        }
    }
    ctx->pc = 0x571BD8u;
    // 0x571bd8: 0x90620119  lbu         $v0, 0x119($v1)
    ctx->pc = 0x571bd8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 281)));
    // 0x571bdc: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x571BDCu;
    {
        const bool branch_taken_0x571bdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x571BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571BDCu;
        // 0x571be0: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x571bdc) {
            ctx->pc = 0x571C14u;
            goto label_571c14;
        }
    }
    ctx->pc = 0x571BE4u;
    // 0x571be4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x571BE4u;
    {
        const bool branch_taken_0x571be4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x571BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571BE4u;
        // 0x571be8: 0x8062011e  lb          $v0, 0x11E($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 286)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x571be4) {
            ctx->pc = 0x571C08u;
            goto label_571c08;
        }
    }
    ctx->pc = 0x571BECu;
label_571bec:
    // 0x571bec: 0x90620146  lbu         $v0, 0x146($v1)
    ctx->pc = 0x571becu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 326)));
    // 0x571bf0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x571BF0u;
    {
        const bool branch_taken_0x571bf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x571BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571BF0u;
        // 0x571bf4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x571bf0) {
            ctx->pc = 0x571C10u;
            goto label_571c10;
        }
    }
    ctx->pc = 0x571BF8u;
    // 0x571bf8: 0x90620145  lbu         $v0, 0x145($v1)
    ctx->pc = 0x571bf8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 325)));
    // 0x571bfc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x571BFCu;
    {
        const bool branch_taken_0x571bfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x571C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571BFCu;
        // 0x571c00: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x571bfc) {
            ctx->pc = 0x571C14u;
            goto label_571c14;
        }
    }
    ctx->pc = 0x571C04u;
    // 0x571c04: 0x8062014a  lb          $v0, 0x14A($v1)
    ctx->pc = 0x571c04u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 330)));
label_571c08:
    // 0x571c08: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x571c08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x571c0c: 0x2c440001  sltiu       $a0, $v0, 0x1
    ctx->pc = 0x571c0cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_571c10:
    // 0x571c10: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x571c10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_571c14:
    // 0x571c14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x571c14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x571c18: 0x3e00008  jr          $ra
    ctx->pc = 0x571C18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x571C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571C18u;
        // 0x571c1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x571C18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x571C20u;
}
