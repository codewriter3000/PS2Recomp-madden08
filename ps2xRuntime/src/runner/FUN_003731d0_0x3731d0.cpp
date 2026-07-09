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

// Function: FUN_003731d0
// Address: 0x3731d0 - 0x373258
void FUN_003731d0_0x3731d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003731d0_0x3731d0");
#endif

    switch (ctx->pc) {
        case 0x3731d0u: goto label_3731d0;
        case 0x3731d4u: goto label_3731d4;
        case 0x3731d8u: goto label_3731d8;
        case 0x3731dcu: goto label_3731dc;
        case 0x3731e0u: goto label_3731e0;
        case 0x3731e4u: goto label_3731e4;
        case 0x3731e8u: goto label_3731e8;
        case 0x3731ecu: goto label_3731ec;
        case 0x3731f0u: goto label_3731f0;
        case 0x3731f4u: goto label_3731f4;
        case 0x3731f8u: goto label_3731f8;
        case 0x3731fcu: goto label_3731fc;
        case 0x373200u: goto label_373200;
        case 0x373204u: goto label_373204;
        case 0x373208u: goto label_373208;
        case 0x37320cu: goto label_37320c;
        case 0x373210u: goto label_373210;
        case 0x373214u: goto label_373214;
        case 0x373218u: goto label_373218;
        case 0x37321cu: goto label_37321c;
        case 0x373220u: goto label_373220;
        case 0x373224u: goto label_373224;
        case 0x373228u: goto label_373228;
        case 0x37322cu: goto label_37322c;
        case 0x373230u: goto label_373230;
        case 0x373234u: goto label_373234;
        case 0x373238u: goto label_373238;
        case 0x37323cu: goto label_37323c;
        case 0x373240u: goto label_373240;
        case 0x373244u: goto label_373244;
        case 0x373248u: goto label_373248;
        case 0x37324cu: goto label_37324c;
        case 0x373250u: goto label_373250;
        case 0x373254u: goto label_373254;
        default: break;
    }

    ctx->pc = 0x3731d0u;

label_3731d0:
    // 0x3731d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3731d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3731d4:
    // 0x3731d4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3731d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3731d8:
    // 0x3731d8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3731d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3731dc:
    // 0x3731dc: 0x2442c200  addiu       $v0, $v0, -0x3E00
    ctx->pc = 0x3731dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951424));
label_3731e0:
    // 0x3731e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3731e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3731e4:
    // 0x3731e4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3731e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3731e8:
    // 0x3731e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3731e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3731ec:
    // 0x3731ec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3731ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3731f0:
    // 0x3731f0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3731f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3731f4:
    // 0x3731f4: 0xc0fbd20  jal         func_3EF480
label_3731f8:
    if (ctx->pc == 0x3731F8u) {
        ctx->pc = 0x3731F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3731F4u;
        // 0x3731f8: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3731FCu;
        goto label_3731fc;
    }
    ctx->pc = 0x3731F4u;
    SET_GPR_U32(ctx, 31, 0x3731FCu);
    ctx->pc = 0x3731F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3731F4u;
    // 0x3731f8: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EF480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EF480u, 0x3731F4u, 0x3731FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3731FCu;
label_3731fc:
    // 0x3731fc: 0xc117170  jal         func_45C5C0
label_373200:
    if (ctx->pc == 0x373200u) {
        ctx->pc = 0x373200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3731FCu;
        // 0x373200: 0x32100001  andi        $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x373204u;
        goto label_373204;
    }
    ctx->pc = 0x3731FCu;
    SET_GPR_U32(ctx, 31, 0x373204u);
    ctx->pc = 0x373200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3731FCu;
    // 0x373200: 0x32100001  andi        $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3731FCu, 0x373204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373204u;
label_373204:
    // 0x373204: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x373204u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_373208:
    // 0x373208: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x373208u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_37320c:
    // 0x37320c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x37320cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_373210:
    // 0x373210: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x373210u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_373214:
    // 0x373214: 0xc0f809  jalr        $a2
label_373218:
    if (ctx->pc == 0x373218u) {
        ctx->pc = 0x373218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373214u;
        // 0x373218: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37321Cu;
        goto label_37321c;
    }
    ctx->pc = 0x373214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x37321Cu);
        ctx->pc = 0x373218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373214u;
        // 0x373218: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x373214u, 0x37321Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37321Cu;
label_37321c:
    // 0x37321c: 0x26240010  addiu       $a0, $s1, 0x10
    ctx->pc = 0x37321cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_373220:
    // 0x373220: 0xc119c12  jal         func_467048
label_373224:
    if (ctx->pc == 0x373224u) {
        ctx->pc = 0x373224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373220u;
        // 0x373224: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x373228u;
        goto label_373228;
    }
    ctx->pc = 0x373220u;
    SET_GPR_U32(ctx, 31, 0x373228u);
    ctx->pc = 0x373224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x373220u;
    // 0x373224: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x467048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x467048u, 0x373220u, 0x373228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373228u;
label_373228:
    // 0x373228: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x373228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_37322c:
    // 0x37322c: 0xc115cda  jal         func_457368
label_373230:
    if (ctx->pc == 0x373230u) {
        ctx->pc = 0x373230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37322Cu;
        // 0x373230: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x373234u;
        goto label_373234;
    }
    ctx->pc = 0x37322Cu;
    SET_GPR_U32(ctx, 31, 0x373234u);
    ctx->pc = 0x373230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37322Cu;
    // 0x373230: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x37322Cu, 0x373234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373234u;
label_373234:
    // 0x373234: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_373238:
    if (ctx->pc == 0x373238u) {
        ctx->pc = 0x373238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373234u;
        // 0x373238: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37323Cu;
        goto label_37323c;
    }
    ctx->pc = 0x373234u;
    {
        const bool branch_taken_0x373234 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x373238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373234u;
        // 0x373238: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x373234) {
            ctx->pc = 0x373248u;
            goto label_373248;
        }
    }
    ctx->pc = 0x37323Cu;
label_37323c:
    // 0x37323c: 0xc115cfa  jal         func_4573E8
label_373240:
    if (ctx->pc == 0x373240u) {
        ctx->pc = 0x373240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37323Cu;
        // 0x373240: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x373244u;
        goto label_373244;
    }
    ctx->pc = 0x37323Cu;
    SET_GPR_U32(ctx, 31, 0x373244u);
    ctx->pc = 0x373240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37323Cu;
    // 0x373240: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x37323Cu, 0x373244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373244u;
label_373244:
    // 0x373244: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x373244u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_373248:
    // 0x373248: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x373248u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_37324c:
    // 0x37324c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37324cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_373250:
    // 0x373250: 0x3e00008  jr          $ra
label_373254:
    if (ctx->pc == 0x373254u) {
        ctx->pc = 0x373254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373250u;
        // 0x373254: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x373258u;
        goto label_fallthrough_0x373250;
    }
    ctx->pc = 0x373250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x373254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373250u;
        // 0x373254: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x373250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x373250:
    ctx->pc = 0x373258u;
}
