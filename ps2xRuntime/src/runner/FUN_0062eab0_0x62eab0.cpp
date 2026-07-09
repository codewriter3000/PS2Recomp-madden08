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

// Function: FUN_0062eab0
// Address: 0x62eab0 - 0x62eb18
void FUN_0062eab0_0x62eab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0062eab0_0x62eab0");
#endif

    switch (ctx->pc) {
        case 0x62eab0u: goto label_62eab0;
        case 0x62eab4u: goto label_62eab4;
        case 0x62eab8u: goto label_62eab8;
        case 0x62eabcu: goto label_62eabc;
        case 0x62eac0u: goto label_62eac0;
        case 0x62eac4u: goto label_62eac4;
        case 0x62eac8u: goto label_62eac8;
        case 0x62eaccu: goto label_62eacc;
        case 0x62ead0u: goto label_62ead0;
        case 0x62ead4u: goto label_62ead4;
        case 0x62ead8u: goto label_62ead8;
        case 0x62eadcu: goto label_62eadc;
        case 0x62eae0u: goto label_62eae0;
        case 0x62eae4u: goto label_62eae4;
        case 0x62eae8u: goto label_62eae8;
        case 0x62eaecu: goto label_62eaec;
        case 0x62eaf0u: goto label_62eaf0;
        case 0x62eaf4u: goto label_62eaf4;
        case 0x62eaf8u: goto label_62eaf8;
        case 0x62eafcu: goto label_62eafc;
        case 0x62eb00u: goto label_62eb00;
        case 0x62eb04u: goto label_62eb04;
        case 0x62eb08u: goto label_62eb08;
        case 0x62eb0cu: goto label_62eb0c;
        case 0x62eb10u: goto label_62eb10;
        case 0x62eb14u: goto label_62eb14;
        default: break;
    }

    ctx->pc = 0x62eab0u;

label_62eab0:
    // 0x62eab0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x62eab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_62eab4:
    // 0x62eab4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x62eab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_62eab8:
    // 0x62eab8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x62eab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_62eabc:
    // 0x62eabc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x62eabcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_62eac0:
    // 0x62eac0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x62eac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_62eac4:
    // 0x62eac4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x62eac4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_62eac8:
    // 0x62eac8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x62eac8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_62eacc:
    // 0x62eacc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x62eaccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_62ead0:
    // 0x62ead0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x62ead0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_62ead4:
    // 0x62ead4: 0xc1eb53a  jal         func_7AD4E8
label_62ead8:
    if (ctx->pc == 0x62EAD8u) {
        ctx->pc = 0x62EAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62EAD4u;
        // 0x62ead8: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x62EADCu;
        goto label_62eadc;
    }
    ctx->pc = 0x62EAD4u;
    SET_GPR_U32(ctx, 31, 0x62EADCu);
    ctx->pc = 0x62EAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62EAD4u;
    // 0x62ead8: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x62EAD4u, 0x62EADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62EADCu;
label_62eadc:
    // 0x62eadc: 0x3c03008c  lui         $v1, 0x8C
    ctx->pc = 0x62eadcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
label_62eae0:
    // 0x62eae0: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x62eae0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_62eae4:
    // 0x62eae4: 0x24631768  addiu       $v1, $v1, 0x1768
    ctx->pc = 0x62eae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5992));
label_62eae8:
    // 0x62eae8: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x62eae8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_62eaec:
    // 0x62eaec: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x62eaecu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_62eaf0:
    // 0x62eaf0: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_62eaf4:
    if (ctx->pc == 0x62EAF4u) {
        ctx->pc = 0x62EAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62EAF0u;
        // 0x62eaf4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x62EAF8u;
        goto label_62eaf8;
    }
    ctx->pc = 0x62EAF0u;
    {
        const bool branch_taken_0x62eaf0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x62EAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62EAF0u;
        // 0x62eaf4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62eaf0) {
            ctx->pc = 0x62EB00u;
            goto label_62eb00;
        }
    }
    ctx->pc = 0x62EAF8u;
label_62eaf8:
    // 0x62eaf8: 0x200f809  jalr        $s0
label_62eafc:
    if (ctx->pc == 0x62EAFCu) {
        ctx->pc = 0x62EAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62EAF8u;
        // 0x62eafc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x62EB00u;
        goto label_62eb00;
    }
    ctx->pc = 0x62EAF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 16);
        SET_GPR_U32(ctx, 31, 0x62EB00u);
        ctx->pc = 0x62EAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62EAF8u;
        // 0x62eafc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62EAF8u, 0x62EB00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x62EB00u;
label_62eb00:
    // 0x62eb00: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x62eb00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_62eb04:
    // 0x62eb04: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x62eb04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_62eb08:
    // 0x62eb08: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x62eb08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_62eb0c:
    // 0x62eb0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x62eb0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_62eb10:
    // 0x62eb10: 0x3e00008  jr          $ra
label_62eb14:
    if (ctx->pc == 0x62EB14u) {
        ctx->pc = 0x62EB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62EB10u;
        // 0x62eb14: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x62EB18u;
        goto label_fallthrough_0x62eb10;
    }
    ctx->pc = 0x62EB10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x62EB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62EB10u;
        // 0x62eb14: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62EB10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x62eb10:
    ctx->pc = 0x62EB18u;
}
