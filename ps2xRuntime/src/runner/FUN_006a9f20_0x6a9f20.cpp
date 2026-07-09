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

// Function: FUN_006a9f20
// Address: 0x6a9f20 - 0x6a9fa0
void FUN_006a9f20_0x6a9f20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a9f20_0x6a9f20");
#endif

    switch (ctx->pc) {
        case 0x6a9f78u: goto label_6a9f78;
        default: break;
    }

    ctx->pc = 0x6a9f20u;

    // 0x6a9f20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6a9f20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6a9f24: 0x2ca20004  sltiu       $v0, $a1, 0x4
    ctx->pc = 0x6a9f24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x6a9f28: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6A9F28u;
    {
        const bool branch_taken_0x6a9f28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A9F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A9F28u;
        // 0x6a9f2c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a9f28) {
            ctx->pc = 0x6A9F50u;
            goto label_6a9f50;
        }
    }
    ctx->pc = 0x6A9F30u;
    // 0x6a9f30: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6a9f30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6a9f34: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x6a9f34u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x6a9f38: 0x24422810  addiu       $v0, $v0, 0x2810
    ctx->pc = 0x6a9f38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10256));
    // 0x6a9f3c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6a9f3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6a9f40: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x6a9f40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6a9f44: 0xc3182b  sltu        $v1, $a2, $v1
    ctx->pc = 0x6a9f44u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x6a9f48: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x6A9F48u;
    {
        const bool branch_taken_0x6a9f48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A9F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A9F48u;
        // 0x6a9f4c: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a9f48) {
            ctx->pc = 0x6A9F80u;
            goto label_6a9f80;
        }
    }
    ctx->pc = 0x6A9F50u;
label_6a9f50:
    // 0x6a9f50: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6a9f50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6a9f54: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x6a9f54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x6a9f58: 0x2442bf70  addiu       $v0, $v0, -0x4090
    ctx->pc = 0x6a9f58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950768));
    // 0x6a9f5c: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x6a9f5cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x6a9f60: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6a9f60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6a9f64: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x6a9f64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a9f68: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6a9f68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6a9f6c: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x6a9f6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x6a9f70: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x6A9F70u;
    SET_GPR_U32(ctx, 31, 0x6A9F78u);
    ctx->pc = 0x6A9F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A9F70u;
    // 0x6a9f74: 0x8cc50004  lw          $a1, 0x4($a2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x6A9F70u, 0x6A9F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A9F78u;
label_6a9f78:
    // 0x6a9f78: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6A9F78u;
    {
        const bool branch_taken_0x6a9f78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A9F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A9F78u;
        // 0x6a9f7c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a9f78) {
            ctx->pc = 0x6A9F98u;
            goto label_6a9f98;
        }
    }
    ctx->pc = 0x6A9F80u;
label_6a9f80:
    // 0x6a9f80: 0x24468d08  addiu       $a2, $v0, -0x72F8
    ctx->pc = 0x6a9f80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937864));
    // 0x6a9f84: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x6a9f84u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6a9f88: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x6a9f88u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x6a9f8c: 0xa0e30000  sb          $v1, 0x0($a3)
    ctx->pc = 0x6a9f8cu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6a9f90: 0xa0e40001  sb          $a0, 0x1($a3)
    ctx->pc = 0x6a9f90u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x6a9f94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a9f94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6a9f98:
    // 0x6a9f98: 0x3e00008  jr          $ra
    ctx->pc = 0x6A9F98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A9F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A9F98u;
        // 0x6a9f9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A9F98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A9FA0u;
}
