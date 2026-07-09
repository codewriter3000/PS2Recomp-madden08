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

// Function: sub_00580BB8
// Address: 0x580bb8 - 0x580c30
void sub_00580BB8_0x580bb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00580BB8_0x580bb8");
#endif

    switch (ctx->pc) {
        case 0x580bd0u: goto label_580bd0;
        default: break;
    }

    ctx->pc = 0x580bb8u;

    // 0x580bb8: 0x94a20006  lhu         $v0, 0x6($a1)
    ctx->pc = 0x580bb8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x580bbc: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x580bbcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580bc0: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x580BC0u;
    {
        const bool branch_taken_0x580bc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x580BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x580BC0u;
        // 0x580bc4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x580bc0) {
            ctx->pc = 0x580C24u;
            goto label_580c24;
        }
    }
    ctx->pc = 0x580BC8u;
    // 0x580bc8: 0x24a60414  addiu       $a2, $a1, 0x414
    ctx->pc = 0x580bc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 1044));
    // 0x580bcc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x580bccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_580bd0:
    // 0x580bd0: 0x94c4fffc  lhu         $a0, -0x4($a2)
    ctx->pc = 0x580bd0u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 4294967292)));
    // 0x580bd4: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x580bd4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x580bd8: 0x8d220030  lw          $v0, 0x30($t1)
    ctx->pc = 0x580bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 48)));
    // 0x580bdc: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x580bdcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x580be0: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x580be0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x580be4: 0xa4440000  sh          $a0, 0x0($v0)
    ctx->pc = 0x580be4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x580be8: 0x94c3fffe  lhu         $v1, -0x2($a2)
    ctx->pc = 0x580be8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 4294967294)));
    // 0x580bec: 0x8d220030  lw          $v0, 0x30($t1)
    ctx->pc = 0x580becu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 48)));
    // 0x580bf0: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x580bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x580bf4: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x580bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x580bf8: 0xa4430002  sh          $v1, 0x2($v0)
    ctx->pc = 0x580bf8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x580bfc: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x580bfcu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x580c00: 0x8d220030  lw          $v0, 0x30($t1)
    ctx->pc = 0x580c00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 48)));
    // 0x580c04: 0x24c60006  addiu       $a2, $a2, 0x6
    ctx->pc = 0x580c04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6));
    // 0x580c08: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x580c08u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x580c0c: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x580c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x580c10: 0xa4440004  sh          $a0, 0x4($v0)
    ctx->pc = 0x580c10u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x580c14: 0x94a20006  lhu         $v0, 0x6($a1)
    ctx->pc = 0x580c14u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x580c18: 0x102102b  sltu        $v0, $t0, $v0
    ctx->pc = 0x580c18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x580c1c: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x580C1Cu;
    {
        const bool branch_taken_0x580c1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x580C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x580C1Cu;
        // 0x580c20: 0x24e70006  addiu       $a3, $a3, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x580c1c) {
            ctx->pc = 0x580BD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_580bd0;
        }
    }
    ctx->pc = 0x580C24u;
label_580c24:
    // 0x580c24: 0x3e00008  jr          $ra
    ctx->pc = 0x580C24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x580C24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x580C2Cu;
    // 0x580c2c: 0x0  nop
    ctx->pc = 0x580c2cu;
    // NOP
}
