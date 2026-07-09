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

// Function: FUN_003cda58
// Address: 0x3cda58 - 0x3cdaf0
void FUN_003cda58_0x3cda58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003cda58_0x3cda58");
#endif

    switch (ctx->pc) {
        case 0x3cda58u: goto label_3cda58;
        case 0x3cda5cu: goto label_3cda5c;
        case 0x3cda60u: goto label_3cda60;
        case 0x3cda64u: goto label_3cda64;
        case 0x3cda68u: goto label_3cda68;
        case 0x3cda6cu: goto label_3cda6c;
        case 0x3cda70u: goto label_3cda70;
        case 0x3cda74u: goto label_3cda74;
        case 0x3cda78u: goto label_3cda78;
        case 0x3cda7cu: goto label_3cda7c;
        case 0x3cda80u: goto label_3cda80;
        case 0x3cda84u: goto label_3cda84;
        case 0x3cda88u: goto label_3cda88;
        case 0x3cda8cu: goto label_3cda8c;
        case 0x3cda90u: goto label_3cda90;
        case 0x3cda94u: goto label_3cda94;
        case 0x3cda98u: goto label_3cda98;
        case 0x3cda9cu: goto label_3cda9c;
        case 0x3cdaa0u: goto label_3cdaa0;
        case 0x3cdaa4u: goto label_3cdaa4;
        case 0x3cdaa8u: goto label_3cdaa8;
        case 0x3cdaacu: goto label_3cdaac;
        case 0x3cdab0u: goto label_3cdab0;
        case 0x3cdab4u: goto label_3cdab4;
        case 0x3cdab8u: goto label_3cdab8;
        case 0x3cdabcu: goto label_3cdabc;
        case 0x3cdac0u: goto label_3cdac0;
        case 0x3cdac4u: goto label_3cdac4;
        case 0x3cdac8u: goto label_3cdac8;
        case 0x3cdaccu: goto label_3cdacc;
        case 0x3cdad0u: goto label_3cdad0;
        case 0x3cdad4u: goto label_3cdad4;
        case 0x3cdad8u: goto label_3cdad8;
        case 0x3cdadcu: goto label_3cdadc;
        case 0x3cdae0u: goto label_3cdae0;
        case 0x3cdae4u: goto label_3cdae4;
        case 0x3cdae8u: goto label_3cdae8;
        case 0x3cdaecu: goto label_3cdaec;
        default: break;
    }

    ctx->pc = 0x3cda58u;

label_3cda58:
    // 0x3cda58: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3cda58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3cda5c:
    // 0x3cda5c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3cda5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3cda60:
    // 0x3cda60: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3cda60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3cda64:
    // 0x3cda64: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3cda64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3cda68:
    // 0x3cda68: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3cda68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3cda6c:
    // 0x3cda6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cda6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cda70:
    // 0x3cda70: 0xc117a02  jal         func_45E808
label_3cda74:
    if (ctx->pc == 0x3CDA74u) {
        ctx->pc = 0x3CDA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDA70u;
        // 0x3cda74: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CDA78u;
        goto label_3cda78;
    }
    ctx->pc = 0x3CDA70u;
    SET_GPR_U32(ctx, 31, 0x3CDA78u);
    ctx->pc = 0x3CDA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CDA70u;
    // 0x3cda74: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3CDA70u, 0x3CDA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CDA78u;
label_3cda78:
    // 0x3cda78: 0xc117170  jal         func_45C5C0
label_3cda7c:
    if (ctx->pc == 0x3CDA7Cu) {
        ctx->pc = 0x3CDA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDA78u;
        // 0x3cda7c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CDA80u;
        goto label_3cda80;
    }
    ctx->pc = 0x3CDA78u;
    SET_GPR_U32(ctx, 31, 0x3CDA80u);
    ctx->pc = 0x3CDA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CDA78u;
    // 0x3cda7c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3CDA78u, 0x3CDA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CDA80u;
label_3cda80:
    // 0x3cda80: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3cda80u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cda84:
    // 0x3cda84: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x3cda84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_3cda88:
    // 0x3cda88: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cda88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cda8c:
    // 0x3cda8c: 0xc115ce6  jal         func_457398
label_3cda90:
    if (ctx->pc == 0x3CDA90u) {
        ctx->pc = 0x3CDA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDA8Cu;
        // 0x3cda90: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CDA94u;
        goto label_3cda94;
    }
    ctx->pc = 0x3CDA8Cu;
    SET_GPR_U32(ctx, 31, 0x3CDA94u);
    ctx->pc = 0x3CDA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CDA8Cu;
    // 0x3cda90: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3CDA8Cu, 0x3CDA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CDA94u;
label_3cda94:
    // 0x3cda94: 0x8e450014  lw          $a1, 0x14($s2)
    ctx->pc = 0x3cda94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_3cda98:
    // 0x3cda98: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3cda98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3cda9c:
    // 0x3cda9c: 0xc0f3d2e  jal         func_3CF4B8
label_3cdaa0:
    if (ctx->pc == 0x3CDAA0u) {
        ctx->pc = 0x3CDAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDA9Cu;
        // 0x3cdaa0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CDAA4u;
        goto label_3cdaa4;
    }
    ctx->pc = 0x3CDA9Cu;
    SET_GPR_U32(ctx, 31, 0x3CDAA4u);
    ctx->pc = 0x3CDAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CDA9Cu;
    // 0x3cdaa0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CF4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CF4B8u, 0x3CDA9Cu, 0x3CDAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CDAA4u;
label_3cdaa4:
    // 0x3cdaa4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3cdaa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3cdaa8:
    // 0x3cdaa8: 0xc117a4c  jal         func_45E930
label_3cdaac:
    if (ctx->pc == 0x3CDAACu) {
        ctx->pc = 0x3CDAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDAA8u;
        // 0x3cdaac: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CDAB0u;
        goto label_3cdab0;
    }
    ctx->pc = 0x3CDAA8u;
    SET_GPR_U32(ctx, 31, 0x3CDAB0u);
    ctx->pc = 0x3CDAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CDAA8u;
    // 0x3cdaac: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3CDAA8u, 0x3CDAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CDAB0u;
label_3cdab0:
    // 0x3cdab0: 0x8e480010  lw          $t0, 0x10($s2)
    ctx->pc = 0x3cdab0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_3cdab4:
    // 0x3cdab4: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x3cdab4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3cdab8:
    // 0x3cdab8: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x3cdab8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_3cdabc:
    // 0x3cdabc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cdabcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cdac0:
    // 0x3cdac0: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x3cdac0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_3cdac4:
    // 0x3cdac4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3cdac4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cdac8:
    // 0x3cdac8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3cdac8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3cdacc:
    // 0x3cdacc: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3cdaccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3cdad0:
    // 0x3cdad0: 0x40f809  jalr        $v0
label_3cdad4:
    if (ctx->pc == 0x3CDAD4u) {
        ctx->pc = 0x3CDAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDAD0u;
        // 0x3cdad4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CDAD8u;
        goto label_3cdad8;
    }
    ctx->pc = 0x3CDAD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3CDAD8u);
        ctx->pc = 0x3CDAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDAD0u;
        // 0x3cdad4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CDAD0u, 0x3CDAD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CDAD8u;
label_3cdad8:
    // 0x3cdad8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3cdad8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3cdadc:
    // 0x3cdadc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3cdadcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3cdae0:
    // 0x3cdae0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3cdae0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cdae4:
    // 0x3cdae4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cdae4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cdae8:
    // 0x3cdae8: 0x3e00008  jr          $ra
label_3cdaec:
    if (ctx->pc == 0x3CDAECu) {
        ctx->pc = 0x3CDAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDAE8u;
        // 0x3cdaec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CDAF0u;
        goto label_fallthrough_0x3cdae8;
    }
    ctx->pc = 0x3CDAE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CDAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDAE8u;
        // 0x3cdaec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CDAE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3cdae8:
    ctx->pc = 0x3CDAF0u;
}
