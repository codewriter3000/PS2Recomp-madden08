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

// Function: FUN_0038f238
// Address: 0x38f238 - 0x38f2a8
void FUN_0038f238_0x38f238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038f238_0x38f238");
#endif

    switch (ctx->pc) {
        case 0x38f238u: goto label_38f238;
        case 0x38f23cu: goto label_38f23c;
        case 0x38f240u: goto label_38f240;
        case 0x38f244u: goto label_38f244;
        case 0x38f248u: goto label_38f248;
        case 0x38f24cu: goto label_38f24c;
        case 0x38f250u: goto label_38f250;
        case 0x38f254u: goto label_38f254;
        case 0x38f258u: goto label_38f258;
        case 0x38f25cu: goto label_38f25c;
        case 0x38f260u: goto label_38f260;
        case 0x38f264u: goto label_38f264;
        case 0x38f268u: goto label_38f268;
        case 0x38f26cu: goto label_38f26c;
        case 0x38f270u: goto label_38f270;
        case 0x38f274u: goto label_38f274;
        case 0x38f278u: goto label_38f278;
        case 0x38f27cu: goto label_38f27c;
        case 0x38f280u: goto label_38f280;
        case 0x38f284u: goto label_38f284;
        case 0x38f288u: goto label_38f288;
        case 0x38f28cu: goto label_38f28c;
        case 0x38f290u: goto label_38f290;
        case 0x38f294u: goto label_38f294;
        case 0x38f298u: goto label_38f298;
        case 0x38f29cu: goto label_38f29c;
        case 0x38f2a0u: goto label_38f2a0;
        case 0x38f2a4u: goto label_38f2a4;
        default: break;
    }

    ctx->pc = 0x38f238u;

label_38f238:
    // 0x38f238: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x38f238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_38f23c:
    // 0x38f23c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x38f23cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_38f240:
    // 0x38f240: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x38f240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_38f244:
    // 0x38f244: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x38f244u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_38f248:
    // 0x38f248: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x38f248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_38f24c:
    // 0x38f24c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x38f24cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_38f250:
    // 0x38f250: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38f250u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38f254:
    // 0x38f254: 0xc0df54c  jal         func_37D530
label_38f258:
    if (ctx->pc == 0x38F258u) {
        ctx->pc = 0x38F258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F254u;
        // 0x38f258: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F25Cu;
        goto label_38f25c;
    }
    ctx->pc = 0x38F254u;
    SET_GPR_U32(ctx, 31, 0x38F25Cu);
    ctx->pc = 0x38F258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38F254u;
    // 0x38f258: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x38F254u, 0x38F25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38F25Cu;
label_38f25c:
    // 0x38f25c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x38f25cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_38f260:
    // 0x38f260: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x38f260u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_38f264:
    // 0x38f264: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x38f264u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_38f268:
    // 0x38f268: 0xa0f809  jalr        $a1
label_38f26c:
    if (ctx->pc == 0x38F26Cu) {
        ctx->pc = 0x38F26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F268u;
        // 0x38f26c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F270u;
        goto label_38f270;
    }
    ctx->pc = 0x38F268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38F270u);
        ctx->pc = 0x38F26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F268u;
        // 0x38f26c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38F268u, 0x38F270u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38F270u;
label_38f270:
    // 0x38f270: 0x8c480004  lw          $t0, 0x4($v0)
    ctx->pc = 0x38f270u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38f274:
    // 0x38f274: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x38f274u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38f278:
    // 0x38f278: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x38f278u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38f27c:
    // 0x38f27c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x38f27cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_38f280:
    // 0x38f280: 0x85040050  lh          $a0, 0x50($t0)
    ctx->pc = 0x38f280u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 80)));
label_38f284:
    // 0x38f284: 0x8d030054  lw          $v1, 0x54($t0)
    ctx->pc = 0x38f284u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 84)));
label_38f288:
    // 0x38f288: 0x60f809  jalr        $v1
label_38f28c:
    if (ctx->pc == 0x38F28Cu) {
        ctx->pc = 0x38F28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F288u;
        // 0x38f28c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F290u;
        goto label_38f290;
    }
    ctx->pc = 0x38F288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x38F290u);
        ctx->pc = 0x38F28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F288u;
        // 0x38f28c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38F288u, 0x38F290u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38F290u;
label_38f290:
    // 0x38f290: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x38f290u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_38f294:
    // 0x38f294: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x38f294u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38f298:
    // 0x38f298: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x38f298u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38f29c:
    // 0x38f29c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38f29cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38f2a0:
    // 0x38f2a0: 0x3e00008  jr          $ra
label_38f2a4:
    if (ctx->pc == 0x38F2A4u) {
        ctx->pc = 0x38F2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F2A0u;
        // 0x38f2a4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F2A8u;
        goto label_fallthrough_0x38f2a0;
    }
    ctx->pc = 0x38F2A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38F2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F2A0u;
        // 0x38f2a4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38F2A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x38f2a0:
    ctx->pc = 0x38F2A8u;
}
