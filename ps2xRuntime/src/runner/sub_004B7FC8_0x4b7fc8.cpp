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

// Function: sub_004B7FC8
// Address: 0x4b7fc8 - 0x4b8038
void sub_004B7FC8_0x4b7fc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004B7FC8_0x4b7fc8");
#endif

    switch (ctx->pc) {
        case 0x4b8004u: goto label_4b8004;
        default: break;
    }

    ctx->pc = 0x4b7fc8u;

    // 0x4b7fc8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4b7fc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4b7fcc: 0x8f828bd0  lw          $v0, -0x7430($gp)
    ctx->pc = 0x4b7fccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937552)));
    // 0x4b7fd0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4b7fd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4b7fd4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4b7fd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4b7fd8: 0x48080  sll         $s0, $a0, 2
    ctx->pc = 0x4b7fd8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x4b7fdc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4b7fdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4b7fe0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x4b7fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x4b7fe4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4b7fe4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b7fe8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4b7fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4b7fec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4b7fecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b7ff0: 0x26250004  addiu       $a1, $s1, 0x4
    ctx->pc = 0x4b7ff0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x4b7ff4: 0x94660002  lhu         $a2, 0x2($v1)
    ctx->pc = 0x4b7ff4u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x4b7ff8: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x4b7ff8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x4b7ffc: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x4B7FFCu;
    SET_GPR_U32(ctx, 31, 0x4B8004u);
    ctx->pc = 0x4B8000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B7FFCu;
    // 0x4b8000: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x4B7FFCu, 0x4B8004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B8004u;
label_4b8004:
    // 0x4b8004: 0x8f838bd0  lw          $v1, -0x7430($gp)
    ctx->pc = 0x4b8004u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937552)));
    // 0x4b8008: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b8008u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b800c: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x4b800cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x4b8010: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x4b8010u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4b8014: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4b8014u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b8018: 0x94820002  lhu         $v0, 0x2($a0)
    ctx->pc = 0x4b8018u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x4b801c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x4b801cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x4b8020: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x4b8020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x4b8024: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4b8024u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b8028: 0xa040fffc  sb          $zero, -0x4($v0)
    ctx->pc = 0x4b8028u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4294967292), (uint8_t)GPR_U32(ctx, 0));
    // 0x4b802c: 0x3e00008  jr          $ra
    ctx->pc = 0x4B802Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B8030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B802Cu;
        // 0x4b8030: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B802Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B8034u;
    // 0x4b8034: 0x0  nop
    ctx->pc = 0x4b8034u;
    // NOP
}
