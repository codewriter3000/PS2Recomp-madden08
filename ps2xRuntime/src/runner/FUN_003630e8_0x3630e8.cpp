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

// Function: FUN_003630e8
// Address: 0x3630e8 - 0x363154
void FUN_003630e8_0x3630e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003630e8_0x3630e8");
#endif

    switch (ctx->pc) {
        case 0x3630e8u: goto label_3630e8;
        case 0x3630ecu: goto label_3630ec;
        case 0x3630f0u: goto label_3630f0;
        case 0x3630f4u: goto label_3630f4;
        case 0x3630f8u: goto label_3630f8;
        case 0x3630fcu: goto label_3630fc;
        case 0x363100u: goto label_363100;
        case 0x363104u: goto label_363104;
        case 0x363108u: goto label_363108;
        case 0x36310cu: goto label_36310c;
        case 0x363110u: goto label_363110;
        case 0x363114u: goto label_363114;
        case 0x363118u: goto label_363118;
        case 0x36311cu: goto label_36311c;
        case 0x363120u: goto label_363120;
        case 0x363124u: goto label_363124;
        case 0x363128u: goto label_363128;
        case 0x36312cu: goto label_36312c;
        case 0x363130u: goto label_363130;
        case 0x363134u: goto label_363134;
        case 0x363138u: goto label_363138;
        case 0x36313cu: goto label_36313c;
        case 0x363140u: goto label_363140;
        case 0x363144u: goto label_363144;
        case 0x363148u: goto label_363148;
        case 0x36314cu: goto label_36314c;
        case 0x363150u: goto label_363150;
        default: break;
    }

    ctx->pc = 0x3630e8u;

label_3630e8:
    // 0x3630e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3630e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3630ec:
    // 0x3630ec: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x3630ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3630f0:
    // 0x3630f0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3630f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3630f4:
    // 0x3630f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3630f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3630f8:
    // 0x3630f8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3630f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3630fc:
    // 0x3630fc: 0x8e070014  lw          $a3, 0x14($s0)
    ctx->pc = 0x3630fcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_363100:
    // 0x363100: 0x8e05001c  lw          $a1, 0x1C($s0)
    ctx->pc = 0x363100u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_363104:
    // 0x363104: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x363104u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_363108:
    // 0x363108: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x363108u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_36310c:
    // 0x36310c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x36310cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_363110:
    // 0x363110: 0x60f809  jalr        $v1
label_363114:
    if (ctx->pc == 0x363114u) {
        ctx->pc = 0x363114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363110u;
        // 0x363114: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363118u;
        goto label_363118;
    }
    ctx->pc = 0x363110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x363118u);
        ctx->pc = 0x363114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363110u;
        // 0x363114: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x363110u, 0x363118u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x363118u;
label_363118:
    // 0x363118: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x363118u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_36311c:
    // 0x36311c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36311cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_363120:
    // 0x363120: 0xc115d5a  jal         func_457568
label_363124:
    if (ctx->pc == 0x363124u) {
        ctx->pc = 0x363124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363120u;
        // 0x363124: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363128u;
        goto label_363128;
    }
    ctx->pc = 0x363120u;
    SET_GPR_U32(ctx, 31, 0x363128u);
    ctx->pc = 0x363124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363120u;
    // 0x363124: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x363120u, 0x363128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363128u;
label_363128:
    // 0x363128: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x363128u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_36312c:
    // 0x36312c: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x36312cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_363130:
    // 0x363130: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x363130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_363134:
    // 0x363134: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x363134u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_363138:
    // 0x363138: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x363138u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36313c:
    // 0x36313c: 0x60f809  jalr        $v1
label_363140:
    if (ctx->pc == 0x363140u) {
        ctx->pc = 0x363140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36313Cu;
        // 0x363140: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363144u;
        goto label_363144;
    }
    ctx->pc = 0x36313Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x363144u);
        ctx->pc = 0x363140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36313Cu;
        // 0x363140: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36313Cu, 0x363144u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x363144u;
label_363144:
    // 0x363144: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x363144u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_363148:
    // 0x363148: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x363148u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36314c:
    // 0x36314c: 0x3e00008  jr          $ra
label_363150:
    if (ctx->pc == 0x363150u) {
        ctx->pc = 0x363150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36314Cu;
        // 0x363150: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363154u;
        goto label_fallthrough_0x36314c;
    }
    ctx->pc = 0x36314Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x363150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36314Cu;
        // 0x363150: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36314Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36314c:
    ctx->pc = 0x363154u;
}
