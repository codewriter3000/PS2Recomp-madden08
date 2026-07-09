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

// Function: sub_00553B78
// Address: 0x553b78 - 0x553c90
void sub_00553B78_0x553b78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00553B78_0x553b78");
#endif

    switch (ctx->pc) {
        case 0x553bccu: goto label_553bcc;
        default: break;
    }

    ctx->pc = 0x553b78u;

    // 0x553b78: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x553b78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x553b7c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x553b7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x553b80: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x553b80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x553b84: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x553b84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553b88: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x553b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x553b8c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x553b8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553b90: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x553b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x553b94: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x553b94u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553b98: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x553b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x553b9c: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x553b9cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553ba0: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x553ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x553ba4: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x553ba4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553ba8: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x553ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x553bac: 0x140a82d  daddu       $s5, $t2, $zero
    ctx->pc = 0x553bacu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553bb0: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x553bb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x553bb4: 0x160b02d  daddu       $s6, $t3, $zero
    ctx->pc = 0x553bb4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553bb8: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x553bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x553bbc: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x553bbcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553bc0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x553bc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x553bc4: 0xc154cd2  jal         func_553348
    ctx->pc = 0x553BC4u;
    SET_GPR_U32(ctx, 31, 0x553BCCu);
    ctx->pc = 0x553BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x553BC4u;
    // 0x553bc8: 0x8fbe00a0  lw          $fp, 0xA0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x553348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553348u, 0x553BC4u, 0x553BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x553BCCu;
label_553bcc:
    // 0x553bcc: 0x50400024  beql        $v0, $zero, . + 4 + (0x24 << 2)
    ctx->pc = 0x553BCCu;
    {
        const bool branch_taken_0x553bcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x553bcc) {
            ctx->pc = 0x553BD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x553BCCu;
            // 0x553bd0: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x553C60u;
            goto label_553c60;
        }
    }
    ctx->pc = 0x553BD4u;
    // 0x553bd4: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x553BD4u;
    {
        const bool branch_taken_0x553bd4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x553BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x553BD4u;
        // 0x553bd8: 0x8f828f6c  lw          $v0, -0x7094($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938476)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x553bd4) {
            ctx->pc = 0x553BE0u;
            goto label_553be0;
        }
    }
    ctx->pc = 0x553BDCu;
    // 0x553bdc: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x553bdcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_553be0:
    // 0x553be0: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x553BE0u;
    {
        const bool branch_taken_0x553be0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x553BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x553BE0u;
        // 0x553be4: 0x8f828f70  lw          $v0, -0x7090($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938480)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x553be0) {
            ctx->pc = 0x553BECu;
            goto label_553bec;
        }
    }
    ctx->pc = 0x553BE8u;
    // 0x553be8: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x553be8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_553bec:
    // 0x553bec: 0x12400002  beqz        $s2, . + 4 + (0x2 << 2)
    ctx->pc = 0x553BECu;
    {
        const bool branch_taken_0x553bec = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x553BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x553BECu;
        // 0x553bf0: 0x8f828f74  lw          $v0, -0x708C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938484)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x553bec) {
            ctx->pc = 0x553BF8u;
            goto label_553bf8;
        }
    }
    ctx->pc = 0x553BF4u;
    // 0x553bf4: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x553bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_553bf8:
    // 0x553bf8: 0x12600002  beqz        $s3, . + 4 + (0x2 << 2)
    ctx->pc = 0x553BF8u;
    {
        const bool branch_taken_0x553bf8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x553BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x553BF8u;
        // 0x553bfc: 0x8f828f78  lw          $v0, -0x7088($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x553bf8) {
            ctx->pc = 0x553C04u;
            goto label_553c04;
        }
    }
    ctx->pc = 0x553C00u;
    // 0x553c00: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x553c00u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_553c04:
    // 0x553c04: 0x12800002  beqz        $s4, . + 4 + (0x2 << 2)
    ctx->pc = 0x553C04u;
    {
        const bool branch_taken_0x553c04 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x553C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x553C04u;
        // 0x553c08: 0x8f828f7c  lw          $v0, -0x7084($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938492)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x553c04) {
            ctx->pc = 0x553C10u;
            goto label_553c10;
        }
    }
    ctx->pc = 0x553C0Cu;
    // 0x553c0c: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x553c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
label_553c10:
    // 0x553c10: 0x12a00002  beqz        $s5, . + 4 + (0x2 << 2)
    ctx->pc = 0x553C10u;
    {
        const bool branch_taken_0x553c10 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x553C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x553C10u;
        // 0x553c14: 0x8f828f80  lw          $v0, -0x7080($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938496)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x553c10) {
            ctx->pc = 0x553C1Cu;
            goto label_553c1c;
        }
    }
    ctx->pc = 0x553C18u;
    // 0x553c18: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x553c18u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
label_553c1c:
    // 0x553c1c: 0x12c00002  beqz        $s6, . + 4 + (0x2 << 2)
    ctx->pc = 0x553C1Cu;
    {
        const bool branch_taken_0x553c1c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x553C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x553C1Cu;
        // 0x553c20: 0x8f828f84  lw          $v0, -0x707C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938500)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x553c1c) {
            ctx->pc = 0x553C28u;
            goto label_553c28;
        }
    }
    ctx->pc = 0x553C24u;
    // 0x553c24: 0xaec20000  sw          $v0, 0x0($s6)
    ctx->pc = 0x553c24u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
label_553c28:
    // 0x553c28: 0x13c00002  beqz        $fp, . + 4 + (0x2 << 2)
    ctx->pc = 0x553C28u;
    {
        const bool branch_taken_0x553c28 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x553C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x553C28u;
        // 0x553c2c: 0x8f828f88  lw          $v0, -0x7078($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938504)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x553c28) {
            ctx->pc = 0x553C34u;
            goto label_553c34;
        }
    }
    ctx->pc = 0x553C30u;
    // 0x553c30: 0xafc20000  sw          $v0, 0x0($fp)
    ctx->pc = 0x553c30u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 2));
label_553c34:
    // 0x553c34: 0x8fa200a8  lw          $v0, 0xA8($sp)
    ctx->pc = 0x553c34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x553c38: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x553C38u;
    {
        const bool branch_taken_0x553c38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x553C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x553C38u;
        // 0x553c3c: 0x8f828f8c  lw          $v0, -0x7074($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x553c38) {
            ctx->pc = 0x553C48u;
            goto label_553c48;
        }
    }
    ctx->pc = 0x553C40u;
    // 0x553c40: 0x8fa300a8  lw          $v1, 0xA8($sp)
    ctx->pc = 0x553c40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x553c44: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x553c44u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_553c48:
    // 0x553c48: 0x12e00004  beqz        $s7, . + 4 + (0x4 << 2)
    ctx->pc = 0x553C48u;
    {
        const bool branch_taken_0x553c48 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x553C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x553C48u;
        // 0x553c4c: 0x8f828f80  lw          $v0, -0x7080($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938496)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x553c48) {
            ctx->pc = 0x553C5Cu;
            goto label_553c5c;
        }
    }
    ctx->pc = 0x553C50u;
    // 0x553c50: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x553c50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x553c54: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x553c54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x553c58: 0xaee20000  sw          $v0, 0x0($s7)
    ctx->pc = 0x553c58u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 2));
label_553c5c:
    // 0x553c5c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x553c5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_553c60:
    // 0x553c60: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x553c60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x553c64: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x553c64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x553c68: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x553c68u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x553c6c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x553c6cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x553c70: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x553c70u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x553c74: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x553c74u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x553c78: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x553c78u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x553c7c: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x553c7cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x553c80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x553c80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x553c84: 0x3e00008  jr          $ra
    ctx->pc = 0x553C84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x553C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x553C84u;
        // 0x553c88: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x553C84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x553C8Cu;
    // 0x553c8c: 0x0  nop
    ctx->pc = 0x553c8cu;
    // NOP
}
