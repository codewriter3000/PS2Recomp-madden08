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

// Function: FUN_00360220
// Address: 0x360220 - 0x36029c
void FUN_00360220_0x360220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00360220_0x360220");
#endif

    switch (ctx->pc) {
        case 0x360220u: goto label_360220;
        case 0x360224u: goto label_360224;
        case 0x360228u: goto label_360228;
        case 0x36022cu: goto label_36022c;
        case 0x360230u: goto label_360230;
        case 0x360234u: goto label_360234;
        case 0x360238u: goto label_360238;
        case 0x36023cu: goto label_36023c;
        case 0x360240u: goto label_360240;
        case 0x360244u: goto label_360244;
        case 0x360248u: goto label_360248;
        case 0x36024cu: goto label_36024c;
        case 0x360250u: goto label_360250;
        case 0x360254u: goto label_360254;
        case 0x360258u: goto label_360258;
        case 0x36025cu: goto label_36025c;
        case 0x360260u: goto label_360260;
        case 0x360264u: goto label_360264;
        case 0x360268u: goto label_360268;
        case 0x36026cu: goto label_36026c;
        case 0x360270u: goto label_360270;
        case 0x360274u: goto label_360274;
        case 0x360278u: goto label_360278;
        case 0x36027cu: goto label_36027c;
        case 0x360280u: goto label_360280;
        case 0x360284u: goto label_360284;
        case 0x360288u: goto label_360288;
        case 0x36028cu: goto label_36028c;
        case 0x360290u: goto label_360290;
        case 0x360294u: goto label_360294;
        case 0x360298u: goto label_360298;
        default: break;
    }

    ctx->pc = 0x360220u;

label_360220:
    // 0x360220: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x360220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_360224:
    // 0x360224: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x360224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_360228:
    // 0x360228: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x360228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_36022c:
    // 0x36022c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36022cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_360230:
    // 0x360230: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x360230u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_360234:
    // 0x360234: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x360234u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_360238:
    // 0x360238: 0x2e260001  sltiu       $a2, $s1, 0x1
    ctx->pc = 0x360238u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_36023c:
    // 0x36023c: 0x8e070010  lw          $a3, 0x10($s0)
    ctx->pc = 0x36023cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_360240:
    // 0x360240: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x360240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_360244:
    // 0x360244: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x360244u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_360248:
    // 0x360248: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x360248u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36024c:
    // 0x36024c: 0x60f809  jalr        $v1
label_360250:
    if (ctx->pc == 0x360250u) {
        ctx->pc = 0x360250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36024Cu;
        // 0x360250: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360254u;
        goto label_360254;
    }
    ctx->pc = 0x36024Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x360254u);
        ctx->pc = 0x360250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36024Cu;
        // 0x360250: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36024Cu, 0x360254u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x360254u;
label_360254:
    // 0x360254: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x360254u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_360258:
    // 0x360258: 0xc115d5a  jal         func_457568
label_36025c:
    if (ctx->pc == 0x36025Cu) {
        ctx->pc = 0x36025Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360258u;
        // 0x36025c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360260u;
        goto label_360260;
    }
    ctx->pc = 0x360258u;
    SET_GPR_U32(ctx, 31, 0x360260u);
    ctx->pc = 0x36025Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x360258u;
    // 0x36025c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x360258u, 0x360260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x360260u;
label_360260:
    // 0x360260: 0x8e070014  lw          $a3, 0x14($s0)
    ctx->pc = 0x360260u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_360264:
    // 0x360264: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x360264u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_360268:
    // 0x360268: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x360268u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_36026c:
    // 0x36026c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36026cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_360270:
    // 0x360270: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x360270u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_360274:
    // 0x360274: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x360274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_360278:
    // 0x360278: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x360278u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_36027c:
    // 0x36027c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x36027cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_360280:
    // 0x360280: 0x60f809  jalr        $v1
label_360284:
    if (ctx->pc == 0x360284u) {
        ctx->pc = 0x360284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360280u;
        // 0x360284: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360288u;
        goto label_360288;
    }
    ctx->pc = 0x360280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x360288u);
        ctx->pc = 0x360284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360280u;
        // 0x360284: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x360280u, 0x360288u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x360288u;
label_360288:
    // 0x360288: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x360288u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36028c:
    // 0x36028c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x36028cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_360290:
    // 0x360290: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x360290u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_360294:
    // 0x360294: 0x3e00008  jr          $ra
label_360298:
    if (ctx->pc == 0x360298u) {
        ctx->pc = 0x360298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360294u;
        // 0x360298: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36029Cu;
        goto label_fallthrough_0x360294;
    }
    ctx->pc = 0x360294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x360298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360294u;
        // 0x360298: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x360294u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x360294:
    ctx->pc = 0x36029Cu;
}
