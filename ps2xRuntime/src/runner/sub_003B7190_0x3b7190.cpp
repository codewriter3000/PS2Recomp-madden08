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

// Function: sub_003B7190
// Address: 0x3b7190 - 0x3b7250
void sub_003B7190_0x3b7190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B7190_0x3b7190");
#endif

    switch (ctx->pc) {
        case 0x3b7190u: goto label_3b7190;
        case 0x3b7194u: goto label_3b7194;
        case 0x3b7198u: goto label_3b7198;
        case 0x3b719cu: goto label_3b719c;
        case 0x3b71a0u: goto label_3b71a0;
        case 0x3b71a4u: goto label_3b71a4;
        case 0x3b71a8u: goto label_3b71a8;
        case 0x3b71acu: goto label_3b71ac;
        case 0x3b71b0u: goto label_3b71b0;
        case 0x3b71b4u: goto label_3b71b4;
        case 0x3b71b8u: goto label_3b71b8;
        case 0x3b71bcu: goto label_3b71bc;
        case 0x3b71c0u: goto label_3b71c0;
        case 0x3b71c4u: goto label_3b71c4;
        case 0x3b71c8u: goto label_3b71c8;
        case 0x3b71ccu: goto label_3b71cc;
        case 0x3b71d0u: goto label_3b71d0;
        case 0x3b71d4u: goto label_3b71d4;
        case 0x3b71d8u: goto label_3b71d8;
        case 0x3b71dcu: goto label_3b71dc;
        case 0x3b71e0u: goto label_3b71e0;
        case 0x3b71e4u: goto label_3b71e4;
        case 0x3b71e8u: goto label_3b71e8;
        case 0x3b71ecu: goto label_3b71ec;
        case 0x3b71f0u: goto label_3b71f0;
        case 0x3b71f4u: goto label_3b71f4;
        case 0x3b71f8u: goto label_3b71f8;
        case 0x3b71fcu: goto label_3b71fc;
        case 0x3b7200u: goto label_3b7200;
        case 0x3b7204u: goto label_3b7204;
        case 0x3b7208u: goto label_3b7208;
        case 0x3b720cu: goto label_3b720c;
        case 0x3b7210u: goto label_3b7210;
        case 0x3b7214u: goto label_3b7214;
        case 0x3b7218u: goto label_3b7218;
        case 0x3b721cu: goto label_3b721c;
        case 0x3b7220u: goto label_3b7220;
        case 0x3b7224u: goto label_3b7224;
        case 0x3b7228u: goto label_3b7228;
        case 0x3b722cu: goto label_3b722c;
        case 0x3b7230u: goto label_3b7230;
        case 0x3b7234u: goto label_3b7234;
        case 0x3b7238u: goto label_3b7238;
        case 0x3b723cu: goto label_3b723c;
        case 0x3b7240u: goto label_3b7240;
        case 0x3b7244u: goto label_3b7244;
        case 0x3b7248u: goto label_3b7248;
        case 0x3b724cu: goto label_3b724c;
        default: break;
    }

    ctx->pc = 0x3b7190u;

label_3b7190:
    // 0x3b7190: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3b7190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3b7194:
    // 0x3b7194: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3b7194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3b7198:
    // 0x3b7198: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3b7198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3b719c:
    // 0x3b719c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3b719cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3b71a0:
    // 0x3b71a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b71a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b71a4:
    // 0x3b71a4: 0xc115ad6  jal         func_456B58
label_3b71a8:
    if (ctx->pc == 0x3B71A8u) {
        ctx->pc = 0x3B71ACu;
        goto label_3b71ac;
    }
    ctx->pc = 0x3B71A4u;
    SET_GPR_U32(ctx, 31, 0x3B71ACu);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3B71A4u, 0x3B71ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B71ACu;
label_3b71ac:
    // 0x3b71ac: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3b71acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3b71b0:
    // 0x3b71b0: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x3b71b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_3b71b4:
    // 0x3b71b4: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x3b71b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_3b71b8:
    // 0x3b71b8: 0xa0f809  jalr        $a1
label_3b71bc:
    if (ctx->pc == 0x3B71BCu) {
        ctx->pc = 0x3B71BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B71B8u;
        // 0x3b71bc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B71C0u;
        goto label_3b71c0;
    }
    ctx->pc = 0x3B71B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3B71C0u);
        ctx->pc = 0x3B71BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B71B8u;
        // 0x3b71bc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B71B8u, 0x3B71C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B71C0u;
label_3b71c0:
    // 0x3b71c0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3b71c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b71c4:
    // 0x3b71c4: 0x8f864590  lw          $a2, 0x4590($gp)
    ctx->pc = 0x3b71c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17808)));
label_3b71c8:
    // 0x3b71c8: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3b71c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3b71cc:
    // 0x3b71cc: 0x8f854550  lw          $a1, 0x4550($gp)
    ctx->pc = 0x3b71ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17744)));
label_3b71d0:
    // 0x3b71d0: 0x84700010  lh          $s0, 0x10($v1)
    ctx->pc = 0x3b71d0u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3b71d4:
    // 0x3b71d4: 0x24720010  addiu       $s2, $v1, 0x10
    ctx->pc = 0x3b71d4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
label_3b71d8:
    // 0x3b71d8: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3b71d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3b71dc:
    // 0x3b71dc: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3b71dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3b71e0:
    // 0x3b71e0: 0x2308021  addu        $s0, $s1, $s0
    ctx->pc = 0x3b71e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
label_3b71e4:
    // 0x3b71e4: 0x40f809  jalr        $v0
label_3b71e8:
    if (ctx->pc == 0x3B71E8u) {
        ctx->pc = 0x3B71E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B71E4u;
        // 0x3b71e8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B71ECu;
        goto label_3b71ec;
    }
    ctx->pc = 0x3B71E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B71ECu);
        ctx->pc = 0x3B71E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B71E4u;
        // 0x3b71e8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B71E4u, 0x3B71ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B71ECu;
label_3b71ec:
    // 0x3b71ec: 0x8e460004  lw          $a2, 0x4($s2)
    ctx->pc = 0x3b71ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3b71f0:
    // 0x3b71f0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3b71f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b71f4:
    // 0x3b71f4: 0xc0f809  jalr        $a2
label_3b71f8:
    if (ctx->pc == 0x3B71F8u) {
        ctx->pc = 0x3B71F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B71F4u;
        // 0x3b71f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B71FCu;
        goto label_3b71fc;
    }
    ctx->pc = 0x3B71F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3B71FCu);
        ctx->pc = 0x3B71F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B71F4u;
        // 0x3b71f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B71F4u, 0x3B71FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B71FCu;
label_3b71fc:
    // 0x3b71fc: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3b71fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3b7200:
    // 0x3b7200: 0x8f854554  lw          $a1, 0x4554($gp)
    ctx->pc = 0x3b7200u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17748)));
label_3b7204:
    // 0x3b7204: 0x84700010  lh          $s0, 0x10($v1)
    ctx->pc = 0x3b7204u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3b7208:
    // 0x3b7208: 0x24720010  addiu       $s2, $v1, 0x10
    ctx->pc = 0x3b7208u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
label_3b720c:
    // 0x3b720c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3b720cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3b7210:
    // 0x3b7210: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3b7210u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3b7214:
    // 0x3b7214: 0x2308021  addu        $s0, $s1, $s0
    ctx->pc = 0x3b7214u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
label_3b7218:
    // 0x3b7218: 0x8f8645b0  lw          $a2, 0x45B0($gp)
    ctx->pc = 0x3b7218u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17840)));
label_3b721c:
    // 0x3b721c: 0x40f809  jalr        $v0
label_3b7220:
    if (ctx->pc == 0x3B7220u) {
        ctx->pc = 0x3B7220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B721Cu;
        // 0x3b7220: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7224u;
        goto label_3b7224;
    }
    ctx->pc = 0x3B721Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B7224u);
        ctx->pc = 0x3B7220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B721Cu;
        // 0x3b7220: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B721Cu, 0x3B7224u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B7224u;
label_3b7224:
    // 0x3b7224: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x3b7224u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3b7228:
    // 0x3b7228: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3b7228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3b722c:
    // 0x3b722c: 0x60f809  jalr        $v1
label_3b7230:
    if (ctx->pc == 0x3B7230u) {
        ctx->pc = 0x3B7230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B722Cu;
        // 0x3b7230: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7234u;
        goto label_3b7234;
    }
    ctx->pc = 0x3B722Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B7234u);
        ctx->pc = 0x3B7230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B722Cu;
        // 0x3b7230: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B722Cu, 0x3B7234u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B7234u;
label_3b7234:
    // 0x3b7234: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3b7234u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3b7238:
    // 0x3b7238: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3b7238u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b723c:
    // 0x3b723c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3b723cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b7240:
    // 0x3b7240: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b7240u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b7244:
    // 0x3b7244: 0x3e00008  jr          $ra
label_3b7248:
    if (ctx->pc == 0x3B7248u) {
        ctx->pc = 0x3B7248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7244u;
        // 0x3b7248: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B724Cu;
        goto label_3b724c;
    }
    ctx->pc = 0x3B7244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B7248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7244u;
        // 0x3b7248: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7244u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B724Cu;
label_3b724c:
    // 0x3b724c: 0x0  nop
    ctx->pc = 0x3b724cu;
    // NOP
}
