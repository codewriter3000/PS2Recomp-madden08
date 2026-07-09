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

// Function: FUN_003cfd38
// Address: 0x3cfd38 - 0x3cfde8
void FUN_003cfd38_0x3cfd38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003cfd38_0x3cfd38");
#endif

    switch (ctx->pc) {
        case 0x3cfd38u: goto label_3cfd38;
        case 0x3cfd3cu: goto label_3cfd3c;
        case 0x3cfd40u: goto label_3cfd40;
        case 0x3cfd44u: goto label_3cfd44;
        case 0x3cfd48u: goto label_3cfd48;
        case 0x3cfd4cu: goto label_3cfd4c;
        case 0x3cfd50u: goto label_3cfd50;
        case 0x3cfd54u: goto label_3cfd54;
        case 0x3cfd58u: goto label_3cfd58;
        case 0x3cfd5cu: goto label_3cfd5c;
        case 0x3cfd60u: goto label_3cfd60;
        case 0x3cfd64u: goto label_3cfd64;
        case 0x3cfd68u: goto label_3cfd68;
        case 0x3cfd6cu: goto label_3cfd6c;
        case 0x3cfd70u: goto label_3cfd70;
        case 0x3cfd74u: goto label_3cfd74;
        case 0x3cfd78u: goto label_3cfd78;
        case 0x3cfd7cu: goto label_3cfd7c;
        case 0x3cfd80u: goto label_3cfd80;
        case 0x3cfd84u: goto label_3cfd84;
        case 0x3cfd88u: goto label_3cfd88;
        case 0x3cfd8cu: goto label_3cfd8c;
        case 0x3cfd90u: goto label_3cfd90;
        case 0x3cfd94u: goto label_3cfd94;
        case 0x3cfd98u: goto label_3cfd98;
        case 0x3cfd9cu: goto label_3cfd9c;
        case 0x3cfda0u: goto label_3cfda0;
        case 0x3cfda4u: goto label_3cfda4;
        case 0x3cfda8u: goto label_3cfda8;
        case 0x3cfdacu: goto label_3cfdac;
        case 0x3cfdb0u: goto label_3cfdb0;
        case 0x3cfdb4u: goto label_3cfdb4;
        case 0x3cfdb8u: goto label_3cfdb8;
        case 0x3cfdbcu: goto label_3cfdbc;
        case 0x3cfdc0u: goto label_3cfdc0;
        case 0x3cfdc4u: goto label_3cfdc4;
        case 0x3cfdc8u: goto label_3cfdc8;
        case 0x3cfdccu: goto label_3cfdcc;
        case 0x3cfdd0u: goto label_3cfdd0;
        case 0x3cfdd4u: goto label_3cfdd4;
        case 0x3cfdd8u: goto label_3cfdd8;
        case 0x3cfddcu: goto label_3cfddc;
        case 0x3cfde0u: goto label_3cfde0;
        case 0x3cfde4u: goto label_3cfde4;
        default: break;
    }

    ctx->pc = 0x3cfd38u;

label_3cfd38:
    // 0x3cfd38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3cfd38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3cfd3c:
    // 0x3cfd3c: 0x2402fff7  addiu       $v0, $zero, -0x9
    ctx->pc = 0x3cfd3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
label_3cfd40:
    // 0x3cfd40: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3cfd40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3cfd44:
    // 0x3cfd44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cfd44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cfd48:
    // 0x3cfd48: 0x10a2000f  beq         $a1, $v0, . + 4 + (0xF << 2)
label_3cfd4c:
    if (ctx->pc == 0x3CFD4Cu) {
        ctx->pc = 0x3CFD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFD48u;
        // 0x3cfd4c: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFD50u;
        goto label_3cfd50;
    }
    ctx->pc = 0x3CFD48u;
    {
        const bool branch_taken_0x3cfd48 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x3CFD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFD48u;
        // 0x3cfd4c: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cfd48) {
            ctx->pc = 0x3CFD88u;
            goto label_3cfd88;
        }
    }
    ctx->pc = 0x3CFD50u;
label_3cfd50:
    // 0x3cfd50: 0x28a2fff8  slti        $v0, $a1, -0x8
    ctx->pc = 0x3cfd50u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4294967288) ? 1 : 0);
label_3cfd54:
    // 0x3cfd54: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_3cfd58:
    if (ctx->pc == 0x3CFD58u) {
        ctx->pc = 0x3CFD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFD54u;
        // 0x3cfd58: 0x2402ffeb  addiu       $v0, $zero, -0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967275));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFD5Cu;
        goto label_3cfd5c;
    }
    ctx->pc = 0x3CFD54u;
    {
        const bool branch_taken_0x3cfd54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CFD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFD54u;
        // 0x3cfd58: 0x2402ffeb  addiu       $v0, $zero, -0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967275));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cfd54) {
            ctx->pc = 0x3CFD6Cu;
            goto label_3cfd6c;
        }
    }
    ctx->pc = 0x3CFD5Cu;
label_3cfd5c:
    // 0x3cfd5c: 0x10a2000d  beq         $a1, $v0, . + 4 + (0xD << 2)
label_3cfd60:
    if (ctx->pc == 0x3CFD60u) {
        ctx->pc = 0x3CFD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFD5Cu;
        // 0x3cfd60: 0x8e060010  lw          $a2, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFD64u;
        goto label_3cfd64;
    }
    ctx->pc = 0x3CFD5Cu;
    {
        const bool branch_taken_0x3cfd5c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x3CFD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFD5Cu;
        // 0x3cfd60: 0x8e060010  lw          $a2, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cfd5c) {
            ctx->pc = 0x3CFD94u;
            goto label_3cfd94;
        }
    }
    ctx->pc = 0x3CFD64u;
label_3cfd64:
    // 0x3cfd64: 0x10000016  b           . + 4 + (0x16 << 2)
label_3cfd68:
    if (ctx->pc == 0x3CFD68u) {
        ctx->pc = 0x3CFD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFD64u;
        // 0x3cfd68: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFD6Cu;
        goto label_3cfd6c;
    }
    ctx->pc = 0x3CFD64u;
    {
        const bool branch_taken_0x3cfd64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CFD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFD64u;
        // 0x3cfd68: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cfd64) {
            ctx->pc = 0x3CFDC0u;
            goto label_3cfdc0;
        }
    }
    ctx->pc = 0x3CFD6Cu;
label_3cfd6c:
    // 0x3cfd6c: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x3cfd6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_3cfd70:
    // 0x3cfd70: 0x10a2000a  beq         $a1, $v0, . + 4 + (0xA << 2)
label_3cfd74:
    if (ctx->pc == 0x3CFD74u) {
        ctx->pc = 0x3CFD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFD70u;
        // 0x3cfd74: 0x8e060010  lw          $a2, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFD78u;
        goto label_3cfd78;
    }
    ctx->pc = 0x3CFD70u;
    {
        const bool branch_taken_0x3cfd70 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x3CFD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFD70u;
        // 0x3cfd74: 0x8e060010  lw          $a2, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cfd70) {
            ctx->pc = 0x3CFD9Cu;
            goto label_3cfd9c;
        }
    }
    ctx->pc = 0x3CFD78u;
label_3cfd78:
    // 0x3cfd78: 0x14a00010  bnez        $a1, . + 4 + (0x10 << 2)
label_3cfd7c:
    if (ctx->pc == 0x3CFD7Cu) {
        ctx->pc = 0x3CFD80u;
        goto label_3cfd80;
    }
    ctx->pc = 0x3CFD78u;
    {
        const bool branch_taken_0x3cfd78 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x3cfd78) {
            ctx->pc = 0x3CFDBCu;
            goto label_3cfdbc;
        }
    }
    ctx->pc = 0x3CFD80u;
label_3cfd80:
    // 0x3cfd80: 0x10000007  b           . + 4 + (0x7 << 2)
label_3cfd84:
    if (ctx->pc == 0x3CFD84u) {
        ctx->pc = 0x3CFD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFD80u;
        // 0x3cfd84: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFD88u;
        goto label_3cfd88;
    }
    ctx->pc = 0x3CFD80u;
    {
        const bool branch_taken_0x3cfd80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CFD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFD80u;
        // 0x3cfd84: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cfd80) {
            ctx->pc = 0x3CFDA0u;
            goto label_3cfda0;
        }
    }
    ctx->pc = 0x3CFD88u;
label_3cfd88:
    // 0x3cfd88: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3cfd88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3cfd8c:
    // 0x3cfd8c: 0x10000004  b           . + 4 + (0x4 << 2)
label_3cfd90:
    if (ctx->pc == 0x3CFD90u) {
        ctx->pc = 0x3CFD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFD8Cu;
        // 0x3cfd90: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFD94u;
        goto label_3cfd94;
    }
    ctx->pc = 0x3CFD8Cu;
    {
        const bool branch_taken_0x3cfd8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CFD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFD8Cu;
        // 0x3cfd90: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cfd8c) {
            ctx->pc = 0x3CFDA0u;
            goto label_3cfda0;
        }
    }
    ctx->pc = 0x3CFD94u;
label_3cfd94:
    // 0x3cfd94: 0x10000002  b           . + 4 + (0x2 << 2)
label_3cfd98:
    if (ctx->pc == 0x3CFD98u) {
        ctx->pc = 0x3CFD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFD94u;
        // 0x3cfd98: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFD9Cu;
        goto label_3cfd9c;
    }
    ctx->pc = 0x3CFD94u;
    {
        const bool branch_taken_0x3cfd94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CFD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFD94u;
        // 0x3cfd98: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cfd94) {
            ctx->pc = 0x3CFDA0u;
            goto label_3cfda0;
        }
    }
    ctx->pc = 0x3CFD9Cu;
label_3cfd9c:
    // 0x3cfd9c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x3cfd9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3cfda0:
    // 0x3cfda0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3cfda0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3cfda4:
    // 0x3cfda4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3cfda4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3cfda8:
    // 0x3cfda8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3cfda8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3cfdac:
    // 0x3cfdac: 0x60f809  jalr        $v1
label_3cfdb0:
    if (ctx->pc == 0x3CFDB0u) {
        ctx->pc = 0x3CFDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFDACu;
        // 0x3cfdb0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFDB4u;
        goto label_3cfdb4;
    }
    ctx->pc = 0x3CFDACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CFDB4u);
        ctx->pc = 0x3CFDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFDACu;
        // 0x3cfdb0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CFDACu, 0x3CFDB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CFDB4u;
label_3cfdb4:
    // 0x3cfdb4: 0x10000008  b           . + 4 + (0x8 << 2)
label_3cfdb8:
    if (ctx->pc == 0x3CFDB8u) {
        ctx->pc = 0x3CFDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFDB4u;
        // 0x3cfdb8: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFDBCu;
        goto label_3cfdbc;
    }
    ctx->pc = 0x3CFDB4u;
    {
        const bool branch_taken_0x3cfdb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CFDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFDB4u;
        // 0x3cfdb8: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cfdb4) {
            ctx->pc = 0x3CFDD8u;
            goto label_3cfdd8;
        }
    }
    ctx->pc = 0x3CFDBCu;
label_3cfdbc:
    // 0x3cfdbc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cfdbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cfdc0:
    // 0x3cfdc0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3cfdc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3cfdc4:
    // 0x3cfdc4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3cfdc4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3cfdc8:
    // 0x3cfdc8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3cfdc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3cfdcc:
    // 0x3cfdcc: 0x60f809  jalr        $v1
label_3cfdd0:
    if (ctx->pc == 0x3CFDD0u) {
        ctx->pc = 0x3CFDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFDCCu;
        // 0x3cfdd0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFDD4u;
        goto label_3cfdd4;
    }
    ctx->pc = 0x3CFDCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CFDD4u);
        ctx->pc = 0x3CFDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFDCCu;
        // 0x3cfdd0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CFDCCu, 0x3CFDD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CFDD4u;
label_3cfdd4:
    // 0x3cfdd4: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x3cfdd4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_3cfdd8:
    // 0x3cfdd8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3cfdd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cfddc:
    // 0x3cfddc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cfddcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cfde0:
    // 0x3cfde0: 0x3e00008  jr          $ra
label_3cfde4:
    if (ctx->pc == 0x3CFDE4u) {
        ctx->pc = 0x3CFDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFDE0u;
        // 0x3cfde4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFDE8u;
        goto label_fallthrough_0x3cfde0;
    }
    ctx->pc = 0x3CFDE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CFDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFDE0u;
        // 0x3cfde4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CFDE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3cfde0:
    ctx->pc = 0x3CFDE8u;
}
