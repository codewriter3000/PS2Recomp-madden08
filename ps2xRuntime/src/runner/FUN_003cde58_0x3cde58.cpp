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

// Function: FUN_003cde58
// Address: 0x3cde58 - 0x3cdf08
void FUN_003cde58_0x3cde58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003cde58_0x3cde58");
#endif

    switch (ctx->pc) {
        case 0x3cde58u: goto label_3cde58;
        case 0x3cde5cu: goto label_3cde5c;
        case 0x3cde60u: goto label_3cde60;
        case 0x3cde64u: goto label_3cde64;
        case 0x3cde68u: goto label_3cde68;
        case 0x3cde6cu: goto label_3cde6c;
        case 0x3cde70u: goto label_3cde70;
        case 0x3cde74u: goto label_3cde74;
        case 0x3cde78u: goto label_3cde78;
        case 0x3cde7cu: goto label_3cde7c;
        case 0x3cde80u: goto label_3cde80;
        case 0x3cde84u: goto label_3cde84;
        case 0x3cde88u: goto label_3cde88;
        case 0x3cde8cu: goto label_3cde8c;
        case 0x3cde90u: goto label_3cde90;
        case 0x3cde94u: goto label_3cde94;
        case 0x3cde98u: goto label_3cde98;
        case 0x3cde9cu: goto label_3cde9c;
        case 0x3cdea0u: goto label_3cdea0;
        case 0x3cdea4u: goto label_3cdea4;
        case 0x3cdea8u: goto label_3cdea8;
        case 0x3cdeacu: goto label_3cdeac;
        case 0x3cdeb0u: goto label_3cdeb0;
        case 0x3cdeb4u: goto label_3cdeb4;
        case 0x3cdeb8u: goto label_3cdeb8;
        case 0x3cdebcu: goto label_3cdebc;
        case 0x3cdec0u: goto label_3cdec0;
        case 0x3cdec4u: goto label_3cdec4;
        case 0x3cdec8u: goto label_3cdec8;
        case 0x3cdeccu: goto label_3cdecc;
        case 0x3cded0u: goto label_3cded0;
        case 0x3cded4u: goto label_3cded4;
        case 0x3cded8u: goto label_3cded8;
        case 0x3cdedcu: goto label_3cdedc;
        case 0x3cdee0u: goto label_3cdee0;
        case 0x3cdee4u: goto label_3cdee4;
        case 0x3cdee8u: goto label_3cdee8;
        case 0x3cdeecu: goto label_3cdeec;
        case 0x3cdef0u: goto label_3cdef0;
        case 0x3cdef4u: goto label_3cdef4;
        case 0x3cdef8u: goto label_3cdef8;
        case 0x3cdefcu: goto label_3cdefc;
        case 0x3cdf00u: goto label_3cdf00;
        case 0x3cdf04u: goto label_3cdf04;
        default: break;
    }

    ctx->pc = 0x3cde58u;

label_3cde58:
    // 0x3cde58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3cde58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3cde5c:
    // 0x3cde5c: 0x24a30015  addiu       $v1, $a1, 0x15
    ctx->pc = 0x3cde5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 21));
label_3cde60:
    // 0x3cde60: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3cde60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3cde64:
    // 0x3cde64: 0x2c620016  sltiu       $v0, $v1, 0x16
    ctx->pc = 0x3cde64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
label_3cde68:
    // 0x3cde68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cde68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cde6c:
    // 0x3cde6c: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
label_3cde70:
    if (ctx->pc == 0x3CDE70u) {
        ctx->pc = 0x3CDE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDE6Cu;
        // 0x3cde70: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CDE74u;
        goto label_3cde74;
    }
    ctx->pc = 0x3CDE6Cu;
    {
        const bool branch_taken_0x3cde6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CDE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDE6Cu;
        // 0x3cde70: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cde6c) {
            ctx->pc = 0x3CDED8u;
            goto label_3cded8;
        }
    }
    ctx->pc = 0x3CDE74u;
label_3cde74:
    // 0x3cde74: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x3cde74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
label_3cde78:
    // 0x3cde78: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3cde78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_3cde7c:
    // 0x3cde7c: 0x2442b100  addiu       $v0, $v0, -0x4F00
    ctx->pc = 0x3cde7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947072));
label_3cde80:
    // 0x3cde80: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3cde80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3cde84:
    // 0x3cde84: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3cde84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3cde88:
    // 0x3cde88: 0x800008  jr          $a0
label_3cde8c:
    if (ctx->pc == 0x3CDE8Cu) {
        ctx->pc = 0x3CDE90u;
        goto label_3cde90;
    }
    ctx->pc = 0x3CDE88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3CDE90u: goto label_3cde90;
            case 0x3CDE9Cu: goto label_3cde9c;
            case 0x3CDEA8u: goto label_3cdea8;
            case 0x3CDEB4u: goto label_3cdeb4;
            case 0x3CDED8u: goto label_3cded8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CDE88u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3CDE90u;
label_3cde90:
    // 0x3cde90: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3cde90u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3cde94:
    // 0x3cde94: 0x10000009  b           . + 4 + (0x9 << 2)
label_3cde98:
    if (ctx->pc == 0x3CDE98u) {
        ctx->pc = 0x3CDE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDE94u;
        // 0x3cde98: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CDE9Cu;
        goto label_3cde9c;
    }
    ctx->pc = 0x3CDE94u;
    {
        const bool branch_taken_0x3cde94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CDE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDE94u;
        // 0x3cde98: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cde94) {
            ctx->pc = 0x3CDEBCu;
            goto label_3cdebc;
        }
    }
    ctx->pc = 0x3CDE9Cu;
label_3cde9c:
    // 0x3cde9c: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3cde9cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3cdea0:
    // 0x3cdea0: 0x10000006  b           . + 4 + (0x6 << 2)
label_3cdea4:
    if (ctx->pc == 0x3CDEA4u) {
        ctx->pc = 0x3CDEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDEA0u;
        // 0x3cdea4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CDEA8u;
        goto label_3cdea8;
    }
    ctx->pc = 0x3CDEA0u;
    {
        const bool branch_taken_0x3cdea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CDEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDEA0u;
        // 0x3cdea4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cdea0) {
            ctx->pc = 0x3CDEBCu;
            goto label_3cdebc;
        }
    }
    ctx->pc = 0x3CDEA8u;
label_3cdea8:
    // 0x3cdea8: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3cdea8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3cdeac:
    // 0x3cdeac: 0x10000003  b           . + 4 + (0x3 << 2)
label_3cdeb0:
    if (ctx->pc == 0x3CDEB0u) {
        ctx->pc = 0x3CDEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDEACu;
        // 0x3cdeb0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CDEB4u;
        goto label_3cdeb4;
    }
    ctx->pc = 0x3CDEACu;
    {
        const bool branch_taken_0x3cdeac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CDEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDEACu;
        // 0x3cdeb0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cdeac) {
            ctx->pc = 0x3CDEBCu;
            goto label_3cdebc;
        }
    }
    ctx->pc = 0x3CDEB4u;
label_3cdeb4:
    // 0x3cdeb4: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3cdeb4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3cdeb8:
    // 0x3cdeb8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x3cdeb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3cdebc:
    // 0x3cdebc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3cdebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3cdec0:
    // 0x3cdec0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3cdec0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3cdec4:
    // 0x3cdec4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3cdec4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3cdec8:
    // 0x3cdec8: 0x60f809  jalr        $v1
label_3cdecc:
    if (ctx->pc == 0x3CDECCu) {
        ctx->pc = 0x3CDECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDEC8u;
        // 0x3cdecc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CDED0u;
        goto label_3cded0;
    }
    ctx->pc = 0x3CDEC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CDED0u);
        ctx->pc = 0x3CDECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDEC8u;
        // 0x3cdecc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CDEC8u, 0x3CDED0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CDED0u;
label_3cded0:
    // 0x3cded0: 0x10000009  b           . + 4 + (0x9 << 2)
label_3cded4:
    if (ctx->pc == 0x3CDED4u) {
        ctx->pc = 0x3CDED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDED0u;
        // 0x3cded4: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CDED8u;
        goto label_3cded8;
    }
    ctx->pc = 0x3CDED0u;
    {
        const bool branch_taken_0x3cded0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CDED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDED0u;
        // 0x3cded4: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cded0) {
            ctx->pc = 0x3CDEF8u;
            goto label_3cdef8;
        }
    }
    ctx->pc = 0x3CDED8u;
label_3cded8:
    // 0x3cded8: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3cded8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3cdedc:
    // 0x3cdedc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cdedcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cdee0:
    // 0x3cdee0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3cdee0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3cdee4:
    // 0x3cdee4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3cdee4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3cdee8:
    // 0x3cdee8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3cdee8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3cdeec:
    // 0x3cdeec: 0x60f809  jalr        $v1
label_3cdef0:
    if (ctx->pc == 0x3CDEF0u) {
        ctx->pc = 0x3CDEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDEECu;
        // 0x3cdef0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CDEF4u;
        goto label_3cdef4;
    }
    ctx->pc = 0x3CDEECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CDEF4u);
        ctx->pc = 0x3CDEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDEECu;
        // 0x3cdef0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CDEECu, 0x3CDEF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CDEF4u;
label_3cdef4:
    // 0x3cdef4: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x3cdef4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_3cdef8:
    // 0x3cdef8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3cdef8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cdefc:
    // 0x3cdefc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cdefcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cdf00:
    // 0x3cdf00: 0x3e00008  jr          $ra
label_3cdf04:
    if (ctx->pc == 0x3CDF04u) {
        ctx->pc = 0x3CDF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDF00u;
        // 0x3cdf04: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CDF08u;
        goto label_fallthrough_0x3cdf00;
    }
    ctx->pc = 0x3CDF00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CDF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDF00u;
        // 0x3cdf04: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CDF00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3cdf00:
    ctx->pc = 0x3CDF08u;
}
