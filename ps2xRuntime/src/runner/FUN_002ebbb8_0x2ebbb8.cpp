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

// Function: FUN_002ebbb8
// Address: 0x2ebbb8 - 0x2ebc40
void FUN_002ebbb8_0x2ebbb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ebbb8_0x2ebbb8");
#endif

    switch (ctx->pc) {
        case 0x2ebbb8u: goto label_2ebbb8;
        case 0x2ebbbcu: goto label_2ebbbc;
        case 0x2ebbc0u: goto label_2ebbc0;
        case 0x2ebbc4u: goto label_2ebbc4;
        case 0x2ebbc8u: goto label_2ebbc8;
        case 0x2ebbccu: goto label_2ebbcc;
        case 0x2ebbd0u: goto label_2ebbd0;
        case 0x2ebbd4u: goto label_2ebbd4;
        case 0x2ebbd8u: goto label_2ebbd8;
        case 0x2ebbdcu: goto label_2ebbdc;
        case 0x2ebbe0u: goto label_2ebbe0;
        case 0x2ebbe4u: goto label_2ebbe4;
        case 0x2ebbe8u: goto label_2ebbe8;
        case 0x2ebbecu: goto label_2ebbec;
        case 0x2ebbf0u: goto label_2ebbf0;
        case 0x2ebbf4u: goto label_2ebbf4;
        case 0x2ebbf8u: goto label_2ebbf8;
        case 0x2ebbfcu: goto label_2ebbfc;
        case 0x2ebc00u: goto label_2ebc00;
        case 0x2ebc04u: goto label_2ebc04;
        case 0x2ebc08u: goto label_2ebc08;
        case 0x2ebc0cu: goto label_2ebc0c;
        case 0x2ebc10u: goto label_2ebc10;
        case 0x2ebc14u: goto label_2ebc14;
        case 0x2ebc18u: goto label_2ebc18;
        case 0x2ebc1cu: goto label_2ebc1c;
        case 0x2ebc20u: goto label_2ebc20;
        case 0x2ebc24u: goto label_2ebc24;
        case 0x2ebc28u: goto label_2ebc28;
        case 0x2ebc2cu: goto label_2ebc2c;
        case 0x2ebc30u: goto label_2ebc30;
        case 0x2ebc34u: goto label_2ebc34;
        case 0x2ebc38u: goto label_2ebc38;
        case 0x2ebc3cu: goto label_2ebc3c;
        default: break;
    }

    ctx->pc = 0x2ebbb8u;

label_2ebbb8:
    // 0x2ebbb8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2ebbb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2ebbbc:
    // 0x2ebbbc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2ebbbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_2ebbc0:
    // 0x2ebbc0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ebbc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2ebbc4:
    // 0x2ebbc4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2ebbc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2ebbc8:
    // 0x2ebbc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ebbc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2ebbcc:
    // 0x2ebbcc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2ebbccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2ebbd0:
    // 0x2ebbd0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2ebbd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2ebbd4:
    // 0x2ebbd4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2ebbd4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2ebbd8:
    // 0x2ebbd8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2ebbd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2ebbdc:
    // 0x2ebbdc: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2ebbdcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_2ebbe0:
    // 0x2ebbe0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2ebbe0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2ebbe4:
    // 0x2ebbe4: 0x8e020038  lw          $v0, 0x38($s0)
    ctx->pc = 0x2ebbe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_2ebbe8:
    // 0x2ebbe8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2ebbe8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2ebbec:
    // 0x2ebbec: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x2ebbecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2ebbf0:
    // 0x2ebbf0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2ebbf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2ebbf4:
    // 0x2ebbf4: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x2ebbf4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2ebbf8:
    // 0x2ebbf8: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x2ebbf8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2ebbfc:
    // 0x2ebbfc: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x2ebbfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_2ebc00:
    // 0x2ebc00: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2ebc00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2ebc04:
    // 0x2ebc04: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x2ebc04u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_2ebc08:
    // 0x2ebc08: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x2ebc08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_2ebc0c:
    // 0x2ebc0c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2ebc0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2ebc10:
    // 0x2ebc10: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2ebc10u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2ebc14:
    // 0x2ebc14: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2ebc14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2ebc18:
    // 0x2ebc18: 0x60f809  jalr        $v1
label_2ebc1c:
    if (ctx->pc == 0x2EBC1Cu) {
        ctx->pc = 0x2EBC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBC18u;
        // 0x2ebc1c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EBC20u;
        goto label_2ebc20;
    }
    ctx->pc = 0x2EBC18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2EBC20u);
        ctx->pc = 0x2EBC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBC18u;
        // 0x2ebc1c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EBC18u, 0x2EBC20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EBC20u;
label_2ebc20:
    // 0x2ebc20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2ebc20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2ebc24:
    // 0x2ebc24: 0xc0b998a  jal         func_2E6628
label_2ebc28:
    if (ctx->pc == 0x2EBC28u) {
        ctx->pc = 0x2EBC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBC24u;
        // 0x2ebc28: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EBC2Cu;
        goto label_2ebc2c;
    }
    ctx->pc = 0x2EBC24u;
    SET_GPR_U32(ctx, 31, 0x2EBC2Cu);
    ctx->pc = 0x2EBC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EBC24u;
    // 0x2ebc28: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E6628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E6628u, 0x2EBC24u, 0x2EBC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EBC2Cu;
label_2ebc2c:
    // 0x2ebc2c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2ebc2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2ebc30:
    // 0x2ebc30: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ebc30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2ebc34:
    // 0x2ebc34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ebc34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2ebc38:
    // 0x2ebc38: 0x3e00008  jr          $ra
label_2ebc3c:
    if (ctx->pc == 0x2EBC3Cu) {
        ctx->pc = 0x2EBC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBC38u;
        // 0x2ebc3c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EBC40u;
        goto label_fallthrough_0x2ebc38;
    }
    ctx->pc = 0x2EBC38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EBC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBC38u;
        // 0x2ebc3c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EBC38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2ebc38:
    ctx->pc = 0x2EBC40u;
}
