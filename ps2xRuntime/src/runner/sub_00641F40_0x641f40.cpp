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

// Function: sub_00641F40
// Address: 0x641f40 - 0x641fb0
void sub_00641F40_0x641f40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00641F40_0x641f40");
#endif

    switch (ctx->pc) {
        case 0x641f40u: goto label_641f40;
        case 0x641f44u: goto label_641f44;
        case 0x641f48u: goto label_641f48;
        case 0x641f4cu: goto label_641f4c;
        case 0x641f50u: goto label_641f50;
        case 0x641f54u: goto label_641f54;
        case 0x641f58u: goto label_641f58;
        case 0x641f5cu: goto label_641f5c;
        case 0x641f60u: goto label_641f60;
        case 0x641f64u: goto label_641f64;
        case 0x641f68u: goto label_641f68;
        case 0x641f6cu: goto label_641f6c;
        case 0x641f70u: goto label_641f70;
        case 0x641f74u: goto label_641f74;
        case 0x641f78u: goto label_641f78;
        case 0x641f7cu: goto label_641f7c;
        case 0x641f80u: goto label_641f80;
        case 0x641f84u: goto label_641f84;
        case 0x641f88u: goto label_641f88;
        case 0x641f8cu: goto label_641f8c;
        case 0x641f90u: goto label_641f90;
        case 0x641f94u: goto label_641f94;
        case 0x641f98u: goto label_641f98;
        case 0x641f9cu: goto label_641f9c;
        case 0x641fa0u: goto label_641fa0;
        case 0x641fa4u: goto label_641fa4;
        case 0x641fa8u: goto label_641fa8;
        case 0x641facu: goto label_641fac;
        default: break;
    }

    ctx->pc = 0x641f40u;

label_641f40:
    // 0x641f40: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x641f40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_641f44:
    // 0x641f44: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x641f44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_641f48:
    // 0x641f48: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x641f48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_641f4c:
    // 0x641f4c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x641f4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_641f50:
    // 0x641f50: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x641f50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_641f54:
    // 0x641f54: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x641f54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_641f58:
    // 0x641f58: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x641f58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_641f5c:
    // 0x641f5c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x641f5cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_641f60:
    // 0x641f60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x641f60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_641f64:
    // 0x641f64: 0xc0857d4  jal         func_215F50
label_641f68:
    if (ctx->pc == 0x641F68u) {
        ctx->pc = 0x641F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x641F64u;
        // 0x641f68: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x641F6Cu;
        goto label_641f6c;
    }
    ctx->pc = 0x641F64u;
    SET_GPR_U32(ctx, 31, 0x641F6Cu);
    ctx->pc = 0x641F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x641F64u;
    // 0x641f68: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215F50u, 0x641F64u, 0x641F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x641F6Cu;
label_641f6c:
    // 0x641f6c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_641f70:
    if (ctx->pc == 0x641F70u) {
        ctx->pc = 0x641F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x641F6Cu;
        // 0x641f70: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x641F74u;
        goto label_641f74;
    }
    ctx->pc = 0x641F6Cu;
    {
        const bool branch_taken_0x641f6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x641f6c) {
            ctx->pc = 0x641F70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x641F6Cu;
            // 0x641f70: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x641F94u;
            goto label_641f94;
        }
    }
    ctx->pc = 0x641F74u;
label_641f74:
    // 0x641f74: 0x8f83a01c  lw          $v1, -0x5FE4($gp)
    ctx->pc = 0x641f74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942748)));
label_641f78:
    // 0x641f78: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_641f7c:
    if (ctx->pc == 0x641F7Cu) {
        ctx->pc = 0x641F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x641F78u;
        // 0x641f7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x641F80u;
        goto label_641f80;
    }
    ctx->pc = 0x641F78u;
    {
        const bool branch_taken_0x641f78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x641F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x641F78u;
        // 0x641f7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x641f78) {
            ctx->pc = 0x641F90u;
            goto label_641f90;
        }
    }
    ctx->pc = 0x641F80u;
label_641f80:
    // 0x641f80: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x641f80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_641f84:
    // 0x641f84: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x641f84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_641f88:
    // 0x641f88: 0x60f809  jalr        $v1
label_641f8c:
    if (ctx->pc == 0x641F8Cu) {
        ctx->pc = 0x641F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x641F88u;
        // 0x641f8c: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x641F90u;
        goto label_641f90;
    }
    ctx->pc = 0x641F88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x641F90u);
        ctx->pc = 0x641F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x641F88u;
        // 0x641f8c: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x641F88u, 0x641F90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x641F90u;
label_641f90:
    // 0x641f90: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x641f90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_641f94:
    // 0x641f94: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x641f94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_641f98:
    // 0x641f98: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x641f98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_641f9c:
    // 0x641f9c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x641f9cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_641fa0:
    // 0x641fa0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x641fa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_641fa4:
    // 0x641fa4: 0x3e00008  jr          $ra
label_641fa8:
    if (ctx->pc == 0x641FA8u) {
        ctx->pc = 0x641FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x641FA4u;
        // 0x641fa8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x641FACu;
        goto label_641fac;
    }
    ctx->pc = 0x641FA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x641FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x641FA4u;
        // 0x641fa8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x641FA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x641FACu;
label_641fac:
    // 0x641fac: 0x0  nop
    ctx->pc = 0x641facu;
    // NOP
}
