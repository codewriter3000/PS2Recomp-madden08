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

// Function: FUN_00456188
// Address: 0x456188 - 0x456230
void FUN_00456188_0x456188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00456188_0x456188");
#endif

    switch (ctx->pc) {
        case 0x456188u: goto label_456188;
        case 0x45618cu: goto label_45618c;
        case 0x456190u: goto label_456190;
        case 0x456194u: goto label_456194;
        case 0x456198u: goto label_456198;
        case 0x45619cu: goto label_45619c;
        case 0x4561a0u: goto label_4561a0;
        case 0x4561a4u: goto label_4561a4;
        case 0x4561a8u: goto label_4561a8;
        case 0x4561acu: goto label_4561ac;
        case 0x4561b0u: goto label_4561b0;
        case 0x4561b4u: goto label_4561b4;
        case 0x4561b8u: goto label_4561b8;
        case 0x4561bcu: goto label_4561bc;
        case 0x4561c0u: goto label_4561c0;
        case 0x4561c4u: goto label_4561c4;
        case 0x4561c8u: goto label_4561c8;
        case 0x4561ccu: goto label_4561cc;
        case 0x4561d0u: goto label_4561d0;
        case 0x4561d4u: goto label_4561d4;
        case 0x4561d8u: goto label_4561d8;
        case 0x4561dcu: goto label_4561dc;
        case 0x4561e0u: goto label_4561e0;
        case 0x4561e4u: goto label_4561e4;
        case 0x4561e8u: goto label_4561e8;
        case 0x4561ecu: goto label_4561ec;
        case 0x4561f0u: goto label_4561f0;
        case 0x4561f4u: goto label_4561f4;
        case 0x4561f8u: goto label_4561f8;
        case 0x4561fcu: goto label_4561fc;
        case 0x456200u: goto label_456200;
        case 0x456204u: goto label_456204;
        case 0x456208u: goto label_456208;
        case 0x45620cu: goto label_45620c;
        case 0x456210u: goto label_456210;
        case 0x456214u: goto label_456214;
        case 0x456218u: goto label_456218;
        case 0x45621cu: goto label_45621c;
        case 0x456220u: goto label_456220;
        case 0x456224u: goto label_456224;
        case 0x456228u: goto label_456228;
        case 0x45622cu: goto label_45622c;
        default: break;
    }

    ctx->pc = 0x456188u;

label_456188:
    // 0x456188: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x456188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_45618c:
    // 0x45618c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x45618cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_456190:
    // 0x456190: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x456190u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_456194:
    // 0x456194: 0xc0f484c  jal         func_3D2130
label_456198:
    if (ctx->pc == 0x456198u) {
        ctx->pc = 0x456198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456194u;
        // 0x456198: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45619Cu;
        goto label_45619c;
    }
    ctx->pc = 0x456194u;
    SET_GPR_U32(ctx, 31, 0x45619Cu);
    ctx->pc = 0x456198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456194u;
    // 0x456198: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D2130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2130u, 0x456194u, 0x45619Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45619Cu;
label_45619c:
    // 0x45619c: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x45619cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_4561a0:
    // 0x4561a0: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x4561a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_4561a4:
    // 0x4561a4: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
label_4561a8:
    if (ctx->pc == 0x4561A8u) {
        ctx->pc = 0x4561A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4561A4u;
        // 0x4561a8: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4561ACu;
        goto label_4561ac;
    }
    ctx->pc = 0x4561A4u;
    {
        const bool branch_taken_0x4561a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4561a4) {
            ctx->pc = 0x4561A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4561A4u;
            // 0x4561a8: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4561C8u;
            goto label_4561c8;
        }
    }
    ctx->pc = 0x4561ACu;
label_4561ac:
    // 0x4561ac: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x4561acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_4561b0:
    // 0x4561b0: 0x10c00014  beqz        $a2, . + 4 + (0x14 << 2)
label_4561b4:
    if (ctx->pc == 0x4561B4u) {
        ctx->pc = 0x4561B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4561B0u;
        // 0x4561b4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4561B8u;
        goto label_4561b8;
    }
    ctx->pc = 0x4561B0u;
    {
        const bool branch_taken_0x4561b0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x4561B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4561B0u;
        // 0x4561b4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4561b0) {
            ctx->pc = 0x456204u;
            goto label_456204;
        }
    }
    ctx->pc = 0x4561B8u;
label_4561b8:
    // 0x4561b8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x4561b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_4561bc:
    // 0x4561bc: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x4561bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_4561c0:
    // 0x4561c0: 0x1000000e  b           . + 4 + (0xE << 2)
label_4561c4:
    if (ctx->pc == 0x4561C4u) {
        ctx->pc = 0x4561C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4561C0u;
        // 0x4561c4: 0x8c430014  lw          $v1, 0x14($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4561C8u;
        goto label_4561c8;
    }
    ctx->pc = 0x4561C0u;
    {
        const bool branch_taken_0x4561c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4561C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4561C0u;
        // 0x4561c4: 0x8c430014  lw          $v1, 0x14($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4561c0) {
            ctx->pc = 0x4561FCu;
            goto label_4561fc;
        }
    }
    ctx->pc = 0x4561C8u;
label_4561c8:
    // 0x4561c8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4561c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4561cc:
    // 0x4561cc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4561ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4561d0:
    // 0x4561d0: 0xc0f7f6e  jal         func_3DFDB8
label_4561d4:
    if (ctx->pc == 0x4561D4u) {
        ctx->pc = 0x4561D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4561D0u;
        // 0x4561d4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4561D8u;
        goto label_4561d8;
    }
    ctx->pc = 0x4561D0u;
    SET_GPR_U32(ctx, 31, 0x4561D8u);
    ctx->pc = 0x4561D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4561D0u;
    // 0x4561d4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFDB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFDB8u, 0x4561D0u, 0x4561D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4561D8u;
label_4561d8:
    // 0x4561d8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4561d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4561dc:
    // 0x4561dc: 0x58a0000b  blezl       $a1, . + 4 + (0xB << 2)
label_4561e0:
    if (ctx->pc == 0x4561E0u) {
        ctx->pc = 0x4561E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4561DCu;
        // 0x4561e0: 0x8e020018  lw          $v0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4561E4u;
        goto label_4561e4;
    }
    ctx->pc = 0x4561DCu;
    {
        const bool branch_taken_0x4561dc = (GPR_S32(ctx, 5) <= 0);
        if (branch_taken_0x4561dc) {
            ctx->pc = 0x4561E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4561DCu;
            // 0x4561e0: 0x8e020018  lw          $v0, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45620Cu;
            goto label_45620c;
        }
    }
    ctx->pc = 0x4561E4u;
label_4561e4:
    // 0x4561e4: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x4561e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_4561e8:
    // 0x4561e8: 0x50c00007  beql        $a2, $zero, . + 4 + (0x7 << 2)
label_4561ec:
    if (ctx->pc == 0x4561ECu) {
        ctx->pc = 0x4561ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4561E8u;
        // 0x4561ec: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4561F0u;
        goto label_4561f0;
    }
    ctx->pc = 0x4561E8u;
    {
        const bool branch_taken_0x4561e8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x4561e8) {
            ctx->pc = 0x4561ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4561E8u;
            // 0x4561ec: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x456208u;
            goto label_456208;
        }
    }
    ctx->pc = 0x4561F0u;
label_4561f0:
    // 0x4561f0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x4561f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_4561f4:
    // 0x4561f4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x4561f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_4561f8:
    // 0x4561f8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x4561f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_4561fc:
    // 0x4561fc: 0x60f809  jalr        $v1
label_456200:
    if (ctx->pc == 0x456200u) {
        ctx->pc = 0x456200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4561FCu;
        // 0x456200: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456204u;
        goto label_456204;
    }
    ctx->pc = 0x4561FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x456204u);
        ctx->pc = 0x456200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4561FCu;
        // 0x456200: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4561FCu, 0x456204u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x456204u;
label_456204:
    // 0x456204: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x456204u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_456208:
    // 0x456208: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x456208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_45620c:
    // 0x45620c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_456210:
    if (ctx->pc == 0x456210u) {
        ctx->pc = 0x456210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45620Cu;
        // 0x456210: 0x8e020018  lw          $v0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456214u;
        goto label_456214;
    }
    ctx->pc = 0x45620Cu;
    {
        const bool branch_taken_0x45620c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x45620c) {
            ctx->pc = 0x456210u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45620Cu;
            // 0x456210: 0x8e020018  lw          $v0, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x456220u;
            goto label_456220;
        }
    }
    ctx->pc = 0x456214u;
label_456214:
    // 0x456214: 0xc115d3c  jal         func_4574F0
label_456218:
    if (ctx->pc == 0x456218u) {
        ctx->pc = 0x456218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456214u;
        // 0x456218: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45621Cu;
        goto label_45621c;
    }
    ctx->pc = 0x456214u;
    SET_GPR_U32(ctx, 31, 0x45621Cu);
    ctx->pc = 0x456218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456214u;
    // 0x456218: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x456214u, 0x45621Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45621Cu;
label_45621c:
    // 0x45621c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x45621cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_456220:
    // 0x456220: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x456220u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_456224:
    // 0x456224: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x456224u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_456228:
    // 0x456228: 0x3e00008  jr          $ra
label_45622c:
    if (ctx->pc == 0x45622Cu) {
        ctx->pc = 0x45622Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456228u;
        // 0x45622c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456230u;
        goto label_fallthrough_0x456228;
    }
    ctx->pc = 0x456228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45622Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456228u;
        // 0x45622c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x456228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x456228:
    ctx->pc = 0x456230u;
}
