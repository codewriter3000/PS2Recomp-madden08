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

// Function: sub_00711258
// Address: 0x711258 - 0x711320
void sub_00711258_0x711258(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00711258_0x711258");
#endif

    switch (ctx->pc) {
        case 0x7112a0u: goto label_7112a0;
        case 0x7112acu: goto label_7112ac;
        case 0x7112bcu: goto label_7112bc;
        case 0x7112d8u: goto label_7112d8;
        case 0x7112ecu: goto label_7112ec;
        case 0x711300u: goto label_711300;
        default: break;
    }

    ctx->pc = 0x711258u;

    // 0x711258: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x711258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x71125c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x71125cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x711260: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x711260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x711264: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x711264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x711268: 0x24528748  addiu       $s2, $v0, -0x78B8
    ctx->pc = 0x711268u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936392));
    // 0x71126c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x71126cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x711270: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x711270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x711274: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x711274u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x711278: 0x8e440020  lw          $a0, 0x20($s2)
    ctx->pc = 0x711278u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x938768u));
    // 0x71127c: 0x10800020  beqz        $a0, . + 4 + (0x20 << 2)
    ctx->pc = 0x71127Cu;
    {
        const bool branch_taken_0x71127c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x711280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71127Cu;
        // 0x711280: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71127c) {
            ctx->pc = 0x711300u;
            goto label_711300;
        }
    }
    ctx->pc = 0x711284u;
    // 0x711284: 0x3c117fff  lui         $s1, 0x7FFF
    ctx->pc = 0x711284u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)32767 << 16));
    // 0x711288: 0x8e42001c  lw          $v0, 0x1C($s2)
    ctx->pc = 0x711288u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x71128c: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x71128cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x711290: 0x1051000e  beq         $v0, $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x711290u;
    {
        const bool branch_taken_0x711290 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x711294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711290u;
        // 0x711294: 0x26628748  addiu       $v0, $s3, -0x78B8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294936392));
        ctx->in_delay_slot = false;
        if (branch_taken_0x711290) {
            ctx->pc = 0x7112CCu;
            goto label_7112cc;
        }
    }
    ctx->pc = 0x711298u;
    // 0x711298: 0xc1eceae  jal         func_7B3AB8
    ctx->pc = 0x711298u;
    SET_GPR_U32(ctx, 31, 0x7112A0u);
    ctx->pc = 0x71129Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x711298u;
    // 0x71129c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3AB8u, 0x711298u, 0x7112A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7112A0u;
label_7112a0:
    // 0x7112a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7112a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7112a4: 0xc1c4670  jal         func_7119C0
    ctx->pc = 0x7112A4u;
    SET_GPR_U32(ctx, 31, 0x7112ACu);
    ctx->pc = 0x7112A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7112A4u;
    // 0x7112a8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7119C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7119C0u, 0x7112A4u, 0x7112ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7112ACu;
label_7112ac:
    // 0x7112ac: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7112ACu;
    {
        const bool branch_taken_0x7112ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7112B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7112ACu;
        // 0x7112b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7112ac) {
            ctx->pc = 0x7112BCu;
            goto label_7112bc;
        }
    }
    ctx->pc = 0x7112B4u;
    // 0x7112b4: 0xc1c445c  jal         func_711170
    ctx->pc = 0x7112B4u;
    SET_GPR_U32(ctx, 31, 0x7112BCu);
    ctx->pc = 0x7112B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7112B4u;
    // 0x7112b8: 0xae51001c  sw          $s1, 0x1C($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711170u, 0x7112B4u, 0x7112BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7112BCu;
label_7112bc:
    // 0x7112bc: 0x8e42001c  lw          $v0, 0x1C($s2)
    ctx->pc = 0x7112bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x7112c0: 0x14510010  bne         $v0, $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x7112C0u;
    {
        const bool branch_taken_0x7112c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x7112C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7112C0u;
        // 0x7112c4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7112c0) {
            ctx->pc = 0x711304u;
            goto label_711304;
        }
    }
    ctx->pc = 0x7112C8u;
    // 0x7112c8: 0x26628748  addiu       $v0, $s3, -0x78B8
    ctx->pc = 0x7112c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294936392));
label_7112cc:
    // 0x7112cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7112ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7112d0: 0xc1eceae  jal         func_7B3AB8
    ctx->pc = 0x7112D0u;
    SET_GPR_U32(ctx, 31, 0x7112D8u);
    ctx->pc = 0x7112D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7112D0u;
    // 0x7112d4: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3AB8u, 0x7112D0u, 0x7112D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7112D8u;
label_7112d8:
    // 0x7112d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7112d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7112dc: 0x52000009  beql        $s0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x7112DCu;
    {
        const bool branch_taken_0x7112dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x7112dc) {
            ctx->pc = 0x7112E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7112DCu;
            // 0x7112e0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x711304u;
            goto label_711304;
        }
    }
    ctx->pc = 0x7112E4u;
    // 0x7112e4: 0xc15709a  jal         func_55C268
    ctx->pc = 0x7112E4u;
    SET_GPR_U32(ctx, 31, 0x7112ECu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x7112E4u, 0x7112ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7112ECu;
label_7112ec:
    // 0x7112ec: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x7112ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7112f0: 0x50430004  beql        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7112F0u;
    {
        const bool branch_taken_0x7112f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x7112f0) {
            ctx->pc = 0x7112F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7112F0u;
            // 0x7112f4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x711304u;
            goto label_711304;
        }
    }
    ctx->pc = 0x7112F8u;
    // 0x7112f8: 0xc1c4468  jal         func_7111A0
    ctx->pc = 0x7112F8u;
    SET_GPR_U32(ctx, 31, 0x711300u);
    ctx->pc = 0x7112FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7112F8u;
    // 0x7112fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7111A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7111A0u, 0x7112F8u, 0x711300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x711300u;
label_711300:
    // 0x711300: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x711300u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_711304:
    // 0x711304: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x711304u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x711308: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x711308u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x71130c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x71130cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x711310: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x711310u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x711314: 0x3e00008  jr          $ra
    ctx->pc = 0x711314u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x711318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711314u;
        // 0x711318: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x711314u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x71131Cu;
    // 0x71131c: 0x0  nop
    ctx->pc = 0x71131cu;
    // NOP
}
