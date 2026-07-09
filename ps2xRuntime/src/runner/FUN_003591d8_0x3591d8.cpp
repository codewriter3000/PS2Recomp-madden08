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

// Function: FUN_003591d8
// Address: 0x3591d8 - 0x359264
void FUN_003591d8_0x3591d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003591d8_0x3591d8");
#endif

    switch (ctx->pc) {
        case 0x3591d8u: goto label_3591d8;
        case 0x3591dcu: goto label_3591dc;
        case 0x3591e0u: goto label_3591e0;
        case 0x3591e4u: goto label_3591e4;
        case 0x3591e8u: goto label_3591e8;
        case 0x3591ecu: goto label_3591ec;
        case 0x3591f0u: goto label_3591f0;
        case 0x3591f4u: goto label_3591f4;
        case 0x3591f8u: goto label_3591f8;
        case 0x3591fcu: goto label_3591fc;
        case 0x359200u: goto label_359200;
        case 0x359204u: goto label_359204;
        case 0x359208u: goto label_359208;
        case 0x35920cu: goto label_35920c;
        case 0x359210u: goto label_359210;
        case 0x359214u: goto label_359214;
        case 0x359218u: goto label_359218;
        case 0x35921cu: goto label_35921c;
        case 0x359220u: goto label_359220;
        case 0x359224u: goto label_359224;
        case 0x359228u: goto label_359228;
        case 0x35922cu: goto label_35922c;
        case 0x359230u: goto label_359230;
        case 0x359234u: goto label_359234;
        case 0x359238u: goto label_359238;
        case 0x35923cu: goto label_35923c;
        case 0x359240u: goto label_359240;
        case 0x359244u: goto label_359244;
        case 0x359248u: goto label_359248;
        case 0x35924cu: goto label_35924c;
        case 0x359250u: goto label_359250;
        case 0x359254u: goto label_359254;
        case 0x359258u: goto label_359258;
        case 0x35925cu: goto label_35925c;
        case 0x359260u: goto label_359260;
        default: break;
    }

    ctx->pc = 0x3591d8u;

label_3591d8:
    // 0x3591d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3591d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3591dc:
    // 0x3591dc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3591dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3591e0:
    // 0x3591e0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3591e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3591e4:
    // 0x3591e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3591e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3591e8:
    // 0x3591e8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3591e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3591ec:
    // 0x3591ec: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3591ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3591f0:
    // 0x3591f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3591f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3591f4:
    // 0x3591f4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3591f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3591f8:
    // 0x3591f8: 0x2e260001  sltiu       $a2, $s1, 0x1
    ctx->pc = 0x3591f8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_3591fc:
    // 0x3591fc: 0x8e070010  lw          $a3, 0x10($s0)
    ctx->pc = 0x3591fcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_359200:
    // 0x359200: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x359200u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_359204:
    // 0x359204: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x359204u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_359208:
    // 0x359208: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x359208u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_35920c:
    // 0x35920c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x35920cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_359210:
    // 0x359210: 0x60f809  jalr        $v1
label_359214:
    if (ctx->pc == 0x359214u) {
        ctx->pc = 0x359214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359210u;
        // 0x359214: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359218u;
        goto label_359218;
    }
    ctx->pc = 0x359210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x359218u);
        ctx->pc = 0x359214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359210u;
        // 0x359214: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359210u, 0x359218u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x359218u;
label_359218:
    // 0x359218: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x359218u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_35921c:
    // 0x35921c: 0xc115d5a  jal         func_457568
label_359220:
    if (ctx->pc == 0x359220u) {
        ctx->pc = 0x359220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35921Cu;
        // 0x359220: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359224u;
        goto label_359224;
    }
    ctx->pc = 0x35921Cu;
    SET_GPR_U32(ctx, 31, 0x359224u);
    ctx->pc = 0x359220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35921Cu;
    // 0x359220: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x35921Cu, 0x359224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359224u;
label_359224:
    // 0x359224: 0x8e070014  lw          $a3, 0x14($s0)
    ctx->pc = 0x359224u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_359228:
    // 0x359228: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x359228u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_35922c:
    // 0x35922c: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x35922cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_359230:
    // 0x359230: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x359230u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_359234:
    // 0x359234: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x359234u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_359238:
    // 0x359238: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x359238u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_35923c:
    // 0x35923c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x35923cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_359240:
    // 0x359240: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x359240u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_359244:
    // 0x359244: 0x60f809  jalr        $v1
label_359248:
    if (ctx->pc == 0x359248u) {
        ctx->pc = 0x359248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359244u;
        // 0x359248: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35924Cu;
        goto label_35924c;
    }
    ctx->pc = 0x359244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35924Cu);
        ctx->pc = 0x359248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359244u;
        // 0x359248: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359244u, 0x35924Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35924Cu;
label_35924c:
    // 0x35924c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x35924cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_359250:
    // 0x359250: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x359250u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_359254:
    // 0x359254: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x359254u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_359258:
    // 0x359258: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x359258u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35925c:
    // 0x35925c: 0x3e00008  jr          $ra
label_359260:
    if (ctx->pc == 0x359260u) {
        ctx->pc = 0x359260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35925Cu;
        // 0x359260: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359264u;
        goto label_fallthrough_0x35925c;
    }
    ctx->pc = 0x35925Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x359260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35925Cu;
        // 0x359260: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35925Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x35925c:
    ctx->pc = 0x359264u;
}
