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

// Function: sub_007BB1E8
// Address: 0x7bb1e8 - 0x7bb2b0
void sub_007BB1E8_0x7bb1e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BB1E8_0x7bb1e8");
#endif

    switch (ctx->pc) {
        case 0x7bb270u: goto label_7bb270;
        case 0x7bb278u: goto label_7bb278;
        case 0x7bb288u: goto label_7bb288;
        case 0x7bb294u: goto label_7bb294;
        default: break;
    }

    ctx->pc = 0x7bb1e8u;

    // 0x7bb1e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7bb1e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7bb1ec: 0x93821b80  lbu         $v0, 0x1B80($gp)
    ctx->pc = 0x7bb1ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7040)));
    // 0x7bb1f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7bb1f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7bb1f4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7bb1f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7bb1f8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7bb1f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bb1fc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7BB1FCu;
    {
        const bool branch_taken_0x7bb1fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BB200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB1FCu;
        // 0x7bb200: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bb1fc) {
            ctx->pc = 0x7BB20Cu;
            goto label_7bb20c;
        }
    }
    ctx->pc = 0x7BB204u;
    // 0x7bb204: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x7BB204u;
    {
        const bool branch_taken_0x7bb204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BB208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB204u;
        // 0x7bb208: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bb204) {
            ctx->pc = 0x7BB298u;
            goto label_7bb298;
        }
    }
    ctx->pc = 0x7BB20Cu;
label_7bb20c:
    // 0x7bb20c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7bb20cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7bb210: 0x50c2000e  beql        $a2, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x7BB210u;
    {
        const bool branch_taken_0x7bb210 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x7bb210) {
            ctx->pc = 0x7BB214u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7BB210u;
            // 0x7bb214: 0x8e220068  lw          $v0, 0x68($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7BB24Cu;
            goto label_7bb24c;
        }
    }
    ctx->pc = 0x7BB218u;
    // 0x7bb218: 0x28c20002  slti        $v0, $a2, 0x2
    ctx->pc = 0x7bb218u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x7bb21c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7BB21Cu;
    {
        const bool branch_taken_0x7bb21c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BB220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB21Cu;
        // 0x7bb220: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bb21c) {
            ctx->pc = 0x7BB234u;
            goto label_7bb234;
        }
    }
    ctx->pc = 0x7BB224u;
    // 0x7bb224: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x7BB224u;
    {
        const bool branch_taken_0x7bb224 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BB228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB224u;
        // 0x7bb228: 0x3c100095  lui         $s0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bb224) {
            ctx->pc = 0x7BB244u;
            goto label_7bb244;
        }
    }
    ctx->pc = 0x7BB22Cu;
    // 0x7bb22c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x7BB22Cu;
    {
        const bool branch_taken_0x7bb22c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BB230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB22Cu;
        // 0x7bb230: 0x26107990  addiu       $s0, $s0, 0x7990 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 31120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bb22c) {
            ctx->pc = 0x7BB268u;
            goto label_7bb268;
        }
    }
    ctx->pc = 0x7BB234u;
label_7bb234:
    // 0x7bb234: 0x10c20007  beq         $a2, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7BB234u;
    {
        const bool branch_taken_0x7bb234 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x7BB238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB234u;
        // 0x7bb238: 0x3c100095  lui         $s0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bb234) {
            ctx->pc = 0x7BB254u;
            goto label_7bb254;
        }
    }
    ctx->pc = 0x7BB23Cu;
    // 0x7bb23c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x7BB23Cu;
    {
        const bool branch_taken_0x7bb23c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BB240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB23Cu;
        // 0x7bb240: 0x26107990  addiu       $s0, $s0, 0x7990 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 31120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bb23c) {
            ctx->pc = 0x7BB268u;
            goto label_7bb268;
        }
    }
    ctx->pc = 0x7BB244u;
label_7bb244:
    // 0x7bb244: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7BB244u;
    {
        const bool branch_taken_0x7bb244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BB248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB244u;
        // 0x7bb248: 0xae250068  sw          $a1, 0x68($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 104), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bb244) {
            ctx->pc = 0x7BB260u;
            goto label_7bb260;
        }
    }
    ctx->pc = 0x7BB24Cu;
label_7bb24c:
    // 0x7bb24c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7BB24Cu;
    {
        const bool branch_taken_0x7bb24c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BB250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB24Cu;
        // 0x7bb250: 0x451021  addu        $v0, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bb24c) {
            ctx->pc = 0x7BB25Cu;
            goto label_7bb25c;
        }
    }
    ctx->pc = 0x7BB254u;
label_7bb254:
    // 0x7bb254: 0x8e22006c  lw          $v0, 0x6C($s1)
    ctx->pc = 0x7bb254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
    // 0x7bb258: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x7bb258u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_7bb25c:
    // 0x7bb25c: 0xae220068  sw          $v0, 0x68($s1)
    ctx->pc = 0x7bb25cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 104), GPR_U32(ctx, 2));
label_7bb260:
    // 0x7bb260: 0x3c100095  lui         $s0, 0x95
    ctx->pc = 0x7bb260u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)149 << 16));
    // 0x7bb264: 0x26107990  addiu       $s0, $s0, 0x7990
    ctx->pc = 0x7bb264u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 31120));
label_7bb268:
    // 0x7bb268: 0xc1f824e  jal         func_7E0938
    ctx->pc = 0x7BB268u;
    SET_GPR_U32(ctx, 31, 0x7BB270u);
    ctx->pc = 0x7BB26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BB268u;
    // 0x7bb26c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x7BB268u, 0x7BB270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BB270u;
label_7bb270:
    // 0x7bb270: 0xc1eeb52  jal         func_7BAD48
    ctx->pc = 0x7BB270u;
    SET_GPR_U32(ctx, 31, 0x7BB278u);
    ctx->pc = 0x7BB274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BB270u;
    // 0x7bb274: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BAD48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BAD48u, 0x7BB270u, 0x7BB278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BB278u;
label_7bb278:
    // 0x7bb278: 0x8e250068  lw          $a1, 0x68($s1)
    ctx->pc = 0x7bb278u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
    // 0x7bb27c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7bb27cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bb280: 0xc208cd4  jal         func_823350
    ctx->pc = 0x7BB280u;
    SET_GPR_U32(ctx, 31, 0x7BB288u);
    ctx->pc = 0x7BB284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BB280u;
    // 0x7bb284: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x823350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x823350u, 0x7BB280u, 0x7BB288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BB288u;
label_7bb288:
    // 0x7bb288: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7bb288u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bb28c: 0xc1f8272  jal         func_7E09C8
    ctx->pc = 0x7BB28Cu;
    SET_GPR_U32(ctx, 31, 0x7BB294u);
    ctx->pc = 0x7BB290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BB28Cu;
    // 0x7bb290: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7BB28Cu, 0x7BB294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BB294u;
label_7bb294:
    // 0x7bb294: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7bb294u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7bb298:
    // 0x7bb298: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7bb298u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7bb29c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7bb29cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7bb2a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7bb2a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7bb2a4: 0x3e00008  jr          $ra
    ctx->pc = 0x7BB2A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BB2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB2A4u;
        // 0x7bb2a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BB2A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BB2ACu;
    // 0x7bb2ac: 0x0  nop
    ctx->pc = 0x7bb2acu;
    // NOP
}
