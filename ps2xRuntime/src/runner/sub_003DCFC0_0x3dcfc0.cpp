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

// Function: sub_003DCFC0
// Address: 0x3dcfc0 - 0x3dd060
void sub_003DCFC0_0x3dcfc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003DCFC0_0x3dcfc0");
#endif

    switch (ctx->pc) {
        case 0x3dd030u: goto label_3dd030;
        default: break;
    }

    ctx->pc = 0x3dcfc0u;

    // 0x3dcfc0: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x3dcfc0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dcfc4: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x3dcfc4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3dcfc8: 0x10800022  beqz        $a0, . + 4 + (0x22 << 2)
    ctx->pc = 0x3DCFC8u;
    {
        const bool branch_taken_0x3dcfc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DCFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DCFC8u;
        // 0x3dcfcc: 0x2407000a  addiu       $a3, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dcfc8) {
            ctx->pc = 0x3DD054u;
            goto label_3dd054;
        }
    }
    ctx->pc = 0x3DCFD0u;
    // 0x3dcfd0: 0x80830000  lb          $v1, 0x0($a0)
    ctx->pc = 0x3dcfd0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3dcfd4: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x3dcfd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x3dcfd8: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3DCFD8u;
    {
        const bool branch_taken_0x3dcfd8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3DCFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DCFD8u;
        // 0x3dcfdc: 0x24020024  addiu       $v0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dcfd8) {
            ctx->pc = 0x3DCFECu;
            goto label_3dcfec;
        }
    }
    ctx->pc = 0x3DCFE0u;
    // 0x3dcfe0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x3dcfe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x3dcfe4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x3DCFE4u;
    {
        const bool branch_taken_0x3dcfe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DCFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DCFE4u;
        // 0x3dcfe8: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dcfe4) {
            ctx->pc = 0x3DD008u;
            goto label_3dd008;
        }
    }
    ctx->pc = 0x3DCFECu;
label_3dcfec:
    // 0x3dcfec: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3DCFECu;
    {
        const bool branch_taken_0x3dcfec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3DCFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DCFECu;
        // 0x3dcff0: 0x3863002b  xori        $v1, $v1, 0x2B (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)43);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dcfec) {
            ctx->pc = 0x3DD000u;
            goto label_3dd000;
        }
    }
    ctx->pc = 0x3DCFF4u;
    // 0x3dcff4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x3dcff4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x3dcff8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3DCFF8u;
    {
        const bool branch_taken_0x3dcff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DCFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DCFF8u;
        // 0x3dcffc: 0x24070010  addiu       $a3, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dcff8) {
            ctx->pc = 0x3DD008u;
            goto label_3dd008;
        }
    }
    ctx->pc = 0x3DD000u;
label_3dd000:
    // 0x3dd000: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x3dd000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x3dd004: 0x43200a  movz        $a0, $v0, $v1
    ctx->pc = 0x3dd004u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
label_3dd008:
    // 0x3dd008: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3dd008u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3dd00c: 0x80830000  lb          $v1, 0x0($a0)
    ctx->pc = 0x3dd00cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3dd010: 0x24480790  addiu       $t0, $v0, 0x790
    ctx->pc = 0x3dd010u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 1936));
    // 0x3dd014: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x3dd014u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x3dd018: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x3dd018u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3dd01c: 0xa7102b  sltu        $v0, $a1, $a3
    ctx->pc = 0x3dd01cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x3dd020: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3DD020u;
    {
        const bool branch_taken_0x3dd020 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DD024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD020u;
        // 0x3dd024: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd020) {
            ctx->pc = 0x3DD050u;
            goto label_3dd050;
        }
    }
    ctx->pc = 0x3DD028u;
    // 0x3dd028: 0xc71018  mult        $v0, $a2, $a3
    ctx->pc = 0x3dd028u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x3dd02c: 0x0  nop
    ctx->pc = 0x3dd02cu;
    // NOP
label_3dd030:
    // 0x3dd030: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x3dd030u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x3dd034: 0x453021  addu        $a2, $v0, $a1
    ctx->pc = 0x3dd034u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x3dd038: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x3dd038u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3dd03c: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x3dd03cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x3dd040: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x3dd040u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3dd044: 0xa7182b  sltu        $v1, $a1, $a3
    ctx->pc = 0x3dd044u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x3dd048: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x3DD048u;
    {
        const bool branch_taken_0x3dd048 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DD04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD048u;
        // 0x3dd04c: 0xc71018  mult        $v0, $a2, $a3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd048) {
            ctx->pc = 0x3DD030u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dd030;
        }
    }
    ctx->pc = 0x3DD050u;
label_3dd050:
    // 0x3dd050: 0x1261018  mult        $v0, $t1, $a2
    ctx->pc = 0x3dd050u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_3dd054:
    // 0x3dd054: 0x3e00008  jr          $ra
    ctx->pc = 0x3DD054u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DD054u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DD05Cu;
    // 0x3dd05c: 0x0  nop
    ctx->pc = 0x3dd05cu;
    // NOP
}
