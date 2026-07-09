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

// Function: FUN_00375240
// Address: 0x375240 - 0x3752e0
void FUN_00375240_0x375240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00375240_0x375240");
#endif

    switch (ctx->pc) {
        case 0x375240u: goto label_375240;
        case 0x375244u: goto label_375244;
        case 0x375248u: goto label_375248;
        case 0x37524cu: goto label_37524c;
        case 0x375250u: goto label_375250;
        case 0x375254u: goto label_375254;
        case 0x375258u: goto label_375258;
        case 0x37525cu: goto label_37525c;
        case 0x375260u: goto label_375260;
        case 0x375264u: goto label_375264;
        case 0x375268u: goto label_375268;
        case 0x37526cu: goto label_37526c;
        case 0x375270u: goto label_375270;
        case 0x375274u: goto label_375274;
        case 0x375278u: goto label_375278;
        case 0x37527cu: goto label_37527c;
        case 0x375280u: goto label_375280;
        case 0x375284u: goto label_375284;
        case 0x375288u: goto label_375288;
        case 0x37528cu: goto label_37528c;
        case 0x375290u: goto label_375290;
        case 0x375294u: goto label_375294;
        case 0x375298u: goto label_375298;
        case 0x37529cu: goto label_37529c;
        case 0x3752a0u: goto label_3752a0;
        case 0x3752a4u: goto label_3752a4;
        case 0x3752a8u: goto label_3752a8;
        case 0x3752acu: goto label_3752ac;
        case 0x3752b0u: goto label_3752b0;
        case 0x3752b4u: goto label_3752b4;
        case 0x3752b8u: goto label_3752b8;
        case 0x3752bcu: goto label_3752bc;
        case 0x3752c0u: goto label_3752c0;
        case 0x3752c4u: goto label_3752c4;
        case 0x3752c8u: goto label_3752c8;
        case 0x3752ccu: goto label_3752cc;
        case 0x3752d0u: goto label_3752d0;
        case 0x3752d4u: goto label_3752d4;
        case 0x3752d8u: goto label_3752d8;
        case 0x3752dcu: goto label_3752dc;
        default: break;
    }

    ctx->pc = 0x375240u;

label_375240:
    // 0x375240: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x375240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_375244:
    // 0x375244: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x375244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_375248:
    // 0x375248: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x375248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_37524c:
    // 0x37524c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x37524cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_375250:
    // 0x375250: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x375250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_375254:
    // 0x375254: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x375254u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_375258:
    // 0x375258: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x375258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_37525c:
    // 0x37525c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x37525cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_375260:
    // 0x375260: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x375260u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_375264:
    // 0x375264: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x375264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_375268:
    // 0x375268: 0x8e53004c  lw          $s3, 0x4C($s2)
    ctx->pc = 0x375268u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
label_37526c:
    // 0x37526c: 0x0  nop
    ctx->pc = 0x37526cu;
    // NOP
label_375270:
    // 0x375270: 0x213102b  sltu        $v0, $s0, $s3
    ctx->pc = 0x375270u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_375274:
    // 0x375274: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_375278:
    if (ctx->pc == 0x375278u) {
        ctx->pc = 0x375278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375274u;
        // 0x375278: 0x26510040  addiu       $s1, $s2, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37527Cu;
        goto label_37527c;
    }
    ctx->pc = 0x375274u;
    {
        const bool branch_taken_0x375274 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x375278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375274u;
        // 0x375278: 0x26510040  addiu       $s1, $s2, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x375274) {
            ctx->pc = 0x3752BCu;
            goto label_3752bc;
        }
    }
    ctx->pc = 0x37527Cu;
label_37527c:
    // 0x37527c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x37527cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_375280:
    // 0x375280: 0xc116efa  jal         func_45BBE8
label_375284:
    if (ctx->pc == 0x375284u) {
        ctx->pc = 0x375284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375280u;
        // 0x375284: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375288u;
        goto label_375288;
    }
    ctx->pc = 0x375280u;
    SET_GPR_U32(ctx, 31, 0x375288u);
    ctx->pc = 0x375284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375280u;
    // 0x375284: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x375280u, 0x375288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375288u;
label_375288:
    // 0x375288: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x375288u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_37528c:
    // 0x37528c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x37528cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_375290:
    // 0x375290: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x375290u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_375294:
    // 0x375294: 0xa0f809  jalr        $a1
label_375298:
    if (ctx->pc == 0x375298u) {
        ctx->pc = 0x375298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375294u;
        // 0x375298: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37529Cu;
        goto label_37529c;
    }
    ctx->pc = 0x375294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x37529Cu);
        ctx->pc = 0x375298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375294u;
        // 0x375298: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375294u, 0x37529Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37529Cu;
label_37529c:
    // 0x37529c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x37529cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3752a0:
    // 0x3752a0: 0xc1eb932  jal         func_7AE4C8
label_3752a4:
    if (ctx->pc == 0x3752A4u) {
        ctx->pc = 0x3752A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3752A0u;
        // 0x3752a4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3752A8u;
        goto label_3752a8;
    }
    ctx->pc = 0x3752A0u;
    SET_GPR_U32(ctx, 31, 0x3752A8u);
    ctx->pc = 0x3752A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3752A0u;
    // 0x3752a4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3752A0u, 0x3752A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3752A8u;
label_3752a8:
    // 0x3752a8: 0x5440fff1  bnel        $v0, $zero, . + 4 + (-0xF << 2)
label_3752ac:
    if (ctx->pc == 0x3752ACu) {
        ctx->pc = 0x3752ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3752A8u;
        // 0x3752ac: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3752B0u;
        goto label_3752b0;
    }
    ctx->pc = 0x3752A8u;
    {
        const bool branch_taken_0x3752a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3752a8) {
            ctx->pc = 0x3752ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3752A8u;
            // 0x3752ac: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x375270u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_375270;
        }
    }
    ctx->pc = 0x3752B0u;
label_3752b0:
    // 0x3752b0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3752b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3752b4:
    // 0x3752b4: 0xc116f62  jal         func_45BD88
label_3752b8:
    if (ctx->pc == 0x3752B8u) {
        ctx->pc = 0x3752B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3752B4u;
        // 0x3752b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3752BCu;
        goto label_3752bc;
    }
    ctx->pc = 0x3752B4u;
    SET_GPR_U32(ctx, 31, 0x3752BCu);
    ctx->pc = 0x3752B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3752B4u;
    // 0x3752b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD88u, 0x3752B4u, 0x3752BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3752BCu;
label_3752bc:
    // 0x3752bc: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x3752bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_3752c0:
    // 0x3752c0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3752c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3752c4:
    // 0x3752c4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3752c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3752c8:
    // 0x3752c8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3752c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3752cc:
    // 0x3752cc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3752ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3752d0:
    // 0x3752d0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3752d0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3752d4:
    // 0x3752d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3752d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3752d8:
    // 0x3752d8: 0x3e00008  jr          $ra
label_3752dc:
    if (ctx->pc == 0x3752DCu) {
        ctx->pc = 0x3752DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3752D8u;
        // 0x3752dc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3752E0u;
        goto label_fallthrough_0x3752d8;
    }
    ctx->pc = 0x3752D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3752DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3752D8u;
        // 0x3752dc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3752D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3752d8:
    ctx->pc = 0x3752E0u;
}
