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

// Function: FUN_00374230
// Address: 0x374230 - 0x3742a8
void FUN_00374230_0x374230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00374230_0x374230");
#endif

    switch (ctx->pc) {
        case 0x374230u: goto label_374230;
        case 0x374234u: goto label_374234;
        case 0x374238u: goto label_374238;
        case 0x37423cu: goto label_37423c;
        case 0x374240u: goto label_374240;
        case 0x374244u: goto label_374244;
        case 0x374248u: goto label_374248;
        case 0x37424cu: goto label_37424c;
        case 0x374250u: goto label_374250;
        case 0x374254u: goto label_374254;
        case 0x374258u: goto label_374258;
        case 0x37425cu: goto label_37425c;
        case 0x374260u: goto label_374260;
        case 0x374264u: goto label_374264;
        case 0x374268u: goto label_374268;
        case 0x37426cu: goto label_37426c;
        case 0x374270u: goto label_374270;
        case 0x374274u: goto label_374274;
        case 0x374278u: goto label_374278;
        case 0x37427cu: goto label_37427c;
        case 0x374280u: goto label_374280;
        case 0x374284u: goto label_374284;
        case 0x374288u: goto label_374288;
        case 0x37428cu: goto label_37428c;
        case 0x374290u: goto label_374290;
        case 0x374294u: goto label_374294;
        case 0x374298u: goto label_374298;
        case 0x37429cu: goto label_37429c;
        case 0x3742a0u: goto label_3742a0;
        case 0x3742a4u: goto label_3742a4;
        default: break;
    }

    ctx->pc = 0x374230u;

label_374230:
    // 0x374230: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x374230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_374234:
    // 0x374234: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x374234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_374238:
    // 0x374238: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x374238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_37423c:
    // 0x37423c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x37423cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_374240:
    // 0x374240: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x374240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_374244:
    // 0x374244: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x374244u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_374248:
    // 0x374248: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x374248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37424c:
    // 0x37424c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x37424cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_374250:
    // 0x374250: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x374250u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_374254:
    // 0x374254: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x374254u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_374258:
    // 0x374258: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x374258u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_37425c:
    // 0x37425c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x37425cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_374260:
    // 0x374260: 0x40f809  jalr        $v0
label_374264:
    if (ctx->pc == 0x374264u) {
        ctx->pc = 0x374264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374260u;
        // 0x374264: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x374268u;
        goto label_374268;
    }
    ctx->pc = 0x374260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x374268u);
        ctx->pc = 0x374264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374260u;
        // 0x374264: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x374260u, 0x374268u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x374268u;
label_374268:
    // 0x374268: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x374268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_37426c:
    // 0x37426c: 0xc0fa7a4  jal         func_3E9E90
label_374270:
    if (ctx->pc == 0x374270u) {
        ctx->pc = 0x374270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37426Cu;
        // 0x374270: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x374274u;
        goto label_374274;
    }
    ctx->pc = 0x37426Cu;
    SET_GPR_U32(ctx, 31, 0x374274u);
    ctx->pc = 0x374270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37426Cu;
    // 0x374270: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9E90u, 0x37426Cu, 0x374274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374274u;
label_374274:
    // 0x374274: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
label_374278:
    if (ctx->pc == 0x374278u) {
        ctx->pc = 0x374278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374274u;
        // 0x374278: 0x8e250030  lw          $a1, 0x30($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37427Cu;
        goto label_37427c;
    }
    ctx->pc = 0x374274u;
    {
        const bool branch_taken_0x374274 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x374274) {
            ctx->pc = 0x374278u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x374274u;
            // 0x374278: 0x8e250030  lw          $a1, 0x30($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x374284u;
            goto label_374284;
        }
    }
    ctx->pc = 0x37427Cu;
label_37427c:
    // 0x37427c: 0x10000004  b           . + 4 + (0x4 << 2)
label_374280:
    if (ctx->pc == 0x374280u) {
        ctx->pc = 0x374280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37427Cu;
        // 0x374280: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x374284u;
        goto label_374284;
    }
    ctx->pc = 0x37427Cu;
    {
        const bool branch_taken_0x37427c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x374280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37427Cu;
        // 0x374280: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37427c) {
            ctx->pc = 0x374290u;
            goto label_374290;
        }
    }
    ctx->pc = 0x374284u;
label_374284:
    // 0x374284: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x374284u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_374288:
    // 0x374288: 0xc0fa660  jal         func_3E9980
label_37428c:
    if (ctx->pc == 0x37428Cu) {
        ctx->pc = 0x37428Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374288u;
        // 0x37428c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x374290u;
        goto label_374290;
    }
    ctx->pc = 0x374288u;
    SET_GPR_U32(ctx, 31, 0x374290u);
    ctx->pc = 0x37428Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x374288u;
    // 0x37428c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9980u, 0x374288u, 0x374290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374290u;
label_374290:
    // 0x374290: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x374290u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_374294:
    // 0x374294: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x374294u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_374298:
    // 0x374298: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x374298u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_37429c:
    // 0x37429c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37429cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3742a0:
    // 0x3742a0: 0x3e00008  jr          $ra
label_3742a4:
    if (ctx->pc == 0x3742A4u) {
        ctx->pc = 0x3742A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3742A0u;
        // 0x3742a4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3742A8u;
        goto label_fallthrough_0x3742a0;
    }
    ctx->pc = 0x3742A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3742A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3742A0u;
        // 0x3742a4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3742A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3742a0:
    ctx->pc = 0x3742A8u;
}
