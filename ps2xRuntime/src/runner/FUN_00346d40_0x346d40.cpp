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

// Function: FUN_00346d40
// Address: 0x346d40 - 0x346de8
void FUN_00346d40_0x346d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00346d40_0x346d40");
#endif

    switch (ctx->pc) {
        case 0x346d74u: goto label_346d74;
        case 0x346d7cu: goto label_346d7c;
        case 0x346d8cu: goto label_346d8c;
        case 0x346dccu: goto label_346dcc;
        default: break;
    }

    ctx->pc = 0x346d40u;

    // 0x346d40: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x346d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x346d44: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x346d44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
    // 0x346d48: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x346d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x346d4c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x346d4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x346d50: 0x2451b310  addiu       $s1, $v0, -0x4CF0
    ctx->pc = 0x346d50u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947600));
    // 0x346d54: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x346d54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x346d58: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x346d58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346d5c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x346d5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x346d60: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x346d60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346d64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x346d64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x346d68: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x346d68u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346d6c: 0xc0d159e  jal         func_345678
    ctx->pc = 0x346D6Cu;
    SET_GPR_U32(ctx, 31, 0x346D74u);
    ctx->pc = 0x346D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346D6Cu;
    // 0x346d70: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345678u, 0x346D6Cu, 0x346D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346D74u;
label_346d74:
    // 0x346d74: 0xc0d1b2a  jal         func_346CA8
    ctx->pc = 0x346D74u;
    SET_GPR_U32(ctx, 31, 0x346D7Cu);
    ctx->pc = 0x346D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346D74u;
    // 0x346d78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x346CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x346CA8u, 0x346D74u, 0x346D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346D7Cu;
label_346d7c:
    // 0x346d7c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x346D7Cu;
    {
        const bool branch_taken_0x346d7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x346D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346D7Cu;
        // 0x346d80: 0x3c020098  lui         $v0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x346d7c) {
            ctx->pc = 0x346D94u;
            goto label_346d94;
        }
    }
    ctx->pc = 0x346D84u;
    // 0x346d84: 0xc0d15a6  jal         func_345698
    ctx->pc = 0x346D84u;
    SET_GPR_U32(ctx, 31, 0x346D8Cu);
    ctx->pc = 0x346D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346D84u;
    // 0x346d88: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345698u, 0x346D84u, 0x346D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346D8Cu;
label_346d8c:
    // 0x346d8c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x346D8Cu;
    {
        const bool branch_taken_0x346d8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x346D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346D8Cu;
        // 0x346d90: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x346d8c) {
            ctx->pc = 0x346DD0u;
            goto label_346dd0;
        }
    }
    ctx->pc = 0x346D94u;
label_346d94:
    // 0x346d94: 0x102880  sll         $a1, $s0, 2
    ctx->pc = 0x346d94u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x346d98: 0x2442b308  addiu       $v0, $v0, -0x4CF8
    ctx->pc = 0x346d98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947592));
    // 0x346d9c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x346d9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x346da0: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x346da0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x346da4: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x346da4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x346da8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x346da8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x346dac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x346dacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346db0: 0xac6600c8  sw          $a2, 0xC8($v1)
    ctx->pc = 0x346db0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 200), GPR_U32(ctx, 6));
    // 0x346db4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x346db4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x346db8: 0xac4700c0  sw          $a3, 0xC0($v0)
    ctx->pc = 0x346db8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 192), GPR_U32(ctx, 7));
    // 0x346dbc: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x346dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x346dc0: 0xac7200ac  sw          $s2, 0xAC($v1)
    ctx->pc = 0x346dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 172), GPR_U32(ctx, 18));
    // 0x346dc4: 0xc0d15a6  jal         func_345698
    ctx->pc = 0x346DC4u;
    SET_GPR_U32(ctx, 31, 0x346DCCu);
    ctx->pc = 0x346DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346DC4u;
    // 0x346dc8: 0xac7300a8  sw          $s3, 0xA8($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 168), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345698u, 0x346DC4u, 0x346DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346DCCu;
label_346dcc:
    // 0x346dcc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x346dccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_346dd0:
    // 0x346dd0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x346dd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x346dd4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x346dd4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x346dd8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x346dd8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x346ddc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x346ddcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x346de0: 0x3e00008  jr          $ra
    ctx->pc = 0x346DE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x346DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346DE0u;
        // 0x346de4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x346DE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x346DE8u;
}
