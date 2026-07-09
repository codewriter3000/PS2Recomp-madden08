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

// Function: FUN_00572f48
// Address: 0x572f48 - 0x572fc0
void FUN_00572f48_0x572f48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00572f48_0x572f48");
#endif

    switch (ctx->pc) {
        case 0x572f48u: goto label_572f48;
        case 0x572f4cu: goto label_572f4c;
        case 0x572f50u: goto label_572f50;
        case 0x572f54u: goto label_572f54;
        case 0x572f58u: goto label_572f58;
        case 0x572f5cu: goto label_572f5c;
        case 0x572f60u: goto label_572f60;
        case 0x572f64u: goto label_572f64;
        case 0x572f68u: goto label_572f68;
        case 0x572f6cu: goto label_572f6c;
        case 0x572f70u: goto label_572f70;
        case 0x572f74u: goto label_572f74;
        case 0x572f78u: goto label_572f78;
        case 0x572f7cu: goto label_572f7c;
        case 0x572f80u: goto label_572f80;
        case 0x572f84u: goto label_572f84;
        case 0x572f88u: goto label_572f88;
        case 0x572f8cu: goto label_572f8c;
        case 0x572f90u: goto label_572f90;
        case 0x572f94u: goto label_572f94;
        case 0x572f98u: goto label_572f98;
        case 0x572f9cu: goto label_572f9c;
        case 0x572fa0u: goto label_572fa0;
        case 0x572fa4u: goto label_572fa4;
        case 0x572fa8u: goto label_572fa8;
        case 0x572facu: goto label_572fac;
        case 0x572fb0u: goto label_572fb0;
        case 0x572fb4u: goto label_572fb4;
        case 0x572fb8u: goto label_572fb8;
        case 0x572fbcu: goto label_572fbc;
        default: break;
    }

    ctx->pc = 0x572f48u;

label_572f48:
    // 0x572f48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x572f48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_572f4c:
    // 0x572f4c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x572f4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_572f50:
    // 0x572f50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x572f50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_572f54:
    // 0x572f54: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x572f54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_572f58:
    // 0x572f58: 0x92020101  lbu         $v0, 0x101($s0)
    ctx->pc = 0x572f58u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 257)));
label_572f5c:
    // 0x572f5c: 0x92030100  lbu         $v1, 0x100($s0)
    ctx->pc = 0x572f5cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 256)));
label_572f60:
    // 0x572f60: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x572f60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_572f64:
    // 0x572f64: 0x50400012  beql        $v0, $zero, . + 4 + (0x12 << 2)
label_572f68:
    if (ctx->pc == 0x572F68u) {
        ctx->pc = 0x572F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572F64u;
        // 0x572f68: 0xa2000100  sb          $zero, 0x100($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 256), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x572F6Cu;
        goto label_572f6c;
    }
    ctx->pc = 0x572F64u;
    {
        const bool branch_taken_0x572f64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x572f64) {
            ctx->pc = 0x572F68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x572F64u;
            // 0x572f68: 0xa2000100  sb          $zero, 0x100($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 256), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x572FB0u;
            goto label_572fb0;
        }
    }
    ctx->pc = 0x572F6Cu;
label_572f6c:
    // 0x572f6c: 0x92020101  lbu         $v0, 0x101($s0)
    ctx->pc = 0x572f6cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 257)));
label_572f70:
    // 0x572f70: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x572f70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
label_572f74:
    // 0x572f74: 0x2022021  addu        $a0, $s0, $v0
    ctx->pc = 0x572f74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_572f78:
    // 0x572f78: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x572f78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_572f7c:
    // 0x572f7c: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
label_572f80:
    if (ctx->pc == 0x572F80u) {
        ctx->pc = 0x572F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572F7Cu;
        // 0x572f80: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x572F84u;
        goto label_572f84;
    }
    ctx->pc = 0x572F7Cu;
    {
        const bool branch_taken_0x572f7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x572f7c) {
            ctx->pc = 0x572F80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x572F7Cu;
            // 0x572f80: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x572FB4u;
            goto label_572fb4;
        }
    }
    ctx->pc = 0x572F84u;
label_572f84:
    // 0x572f84: 0x40f809  jalr        $v0
label_572f88:
    if (ctx->pc == 0x572F88u) {
        ctx->pc = 0x572F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572F84u;
        // 0x572f88: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x572F8Cu;
        goto label_572f8c;
    }
    ctx->pc = 0x572F84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x572F8Cu);
        ctx->pc = 0x572F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572F84u;
        // 0x572f88: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x572F84u, 0x572F8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x572F8Cu;
label_572f8c:
    // 0x572f8c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_572f90:
    if (ctx->pc == 0x572F90u) {
        ctx->pc = 0x572F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572F8Cu;
        // 0x572f90: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x572F94u;
        goto label_572f94;
    }
    ctx->pc = 0x572F8Cu;
    {
        const bool branch_taken_0x572f8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x572f8c) {
            ctx->pc = 0x572F90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x572F8Cu;
            // 0x572f90: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x572FB4u;
            goto label_572fb4;
        }
    }
    ctx->pc = 0x572F94u;
label_572f94:
    // 0x572f94: 0x92020101  lbu         $v0, 0x101($s0)
    ctx->pc = 0x572f94u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 257)));
label_572f98:
    // 0x572f98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x572f98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_572f9c:
    // 0x572f9c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x572f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_572fa0:
    // 0x572fa0: 0xc15cbd2  jal         func_572F48
label_572fa4:
    if (ctx->pc == 0x572FA4u) {
        ctx->pc = 0x572FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572FA0u;
        // 0x572fa4: 0xa2020101  sb          $v0, 0x101($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 257), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x572FA8u;
        goto label_572fa8;
    }
    ctx->pc = 0x572FA0u;
    SET_GPR_U32(ctx, 31, 0x572FA8u);
    ctx->pc = 0x572FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x572FA0u;
    // 0x572fa4: 0xa2020101  sb          $v0, 0x101($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 257), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x572F48u;
    goto label_572f48;
    ctx->pc = 0x572FA8u;
label_572fa8:
    // 0x572fa8: 0x10000002  b           . + 4 + (0x2 << 2)
label_572fac:
    if (ctx->pc == 0x572FACu) {
        ctx->pc = 0x572FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572FA8u;
        // 0x572fac: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x572FB0u;
        goto label_572fb0;
    }
    ctx->pc = 0x572FA8u;
    {
        const bool branch_taken_0x572fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x572FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572FA8u;
        // 0x572fac: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x572fa8) {
            ctx->pc = 0x572FB4u;
            goto label_572fb4;
        }
    }
    ctx->pc = 0x572FB0u;
label_572fb0:
    // 0x572fb0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x572fb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_572fb4:
    // 0x572fb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x572fb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_572fb8:
    // 0x572fb8: 0x3e00008  jr          $ra
label_572fbc:
    if (ctx->pc == 0x572FBCu) {
        ctx->pc = 0x572FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572FB8u;
        // 0x572fbc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x572FC0u;
        goto label_fallthrough_0x572fb8;
    }
    ctx->pc = 0x572FB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x572FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572FB8u;
        // 0x572fbc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x572FB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x572fb8:
    ctx->pc = 0x572FC0u;
}
