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

// Function: sub_00385FB0
// Address: 0x385fb0 - 0x386038
void sub_00385FB0_0x385fb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00385FB0_0x385fb0");
#endif

    switch (ctx->pc) {
        case 0x385fb0u: goto label_385fb0;
        case 0x385fb4u: goto label_385fb4;
        case 0x385fb8u: goto label_385fb8;
        case 0x385fbcu: goto label_385fbc;
        case 0x385fc0u: goto label_385fc0;
        case 0x385fc4u: goto label_385fc4;
        case 0x385fc8u: goto label_385fc8;
        case 0x385fccu: goto label_385fcc;
        case 0x385fd0u: goto label_385fd0;
        case 0x385fd4u: goto label_385fd4;
        case 0x385fd8u: goto label_385fd8;
        case 0x385fdcu: goto label_385fdc;
        case 0x385fe0u: goto label_385fe0;
        case 0x385fe4u: goto label_385fe4;
        case 0x385fe8u: goto label_385fe8;
        case 0x385fecu: goto label_385fec;
        case 0x385ff0u: goto label_385ff0;
        case 0x385ff4u: goto label_385ff4;
        case 0x385ff8u: goto label_385ff8;
        case 0x385ffcu: goto label_385ffc;
        case 0x386000u: goto label_386000;
        case 0x386004u: goto label_386004;
        case 0x386008u: goto label_386008;
        case 0x38600cu: goto label_38600c;
        case 0x386010u: goto label_386010;
        case 0x386014u: goto label_386014;
        case 0x386018u: goto label_386018;
        case 0x38601cu: goto label_38601c;
        case 0x386020u: goto label_386020;
        case 0x386024u: goto label_386024;
        case 0x386028u: goto label_386028;
        case 0x38602cu: goto label_38602c;
        case 0x386030u: goto label_386030;
        case 0x386034u: goto label_386034;
        default: break;
    }

    ctx->pc = 0x385fb0u;

label_385fb0:
    // 0x385fb0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x385fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_385fb4:
    // 0x385fb4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x385fb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_385fb8:
    // 0x385fb8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x385fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_385fbc:
    // 0x385fbc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x385fbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_385fc0:
    // 0x385fc0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x385fc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_385fc4:
    // 0x385fc4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x385fc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_385fc8:
    // 0x385fc8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x385fc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_385fcc:
    // 0x385fcc: 0xc115ad6  jal         func_456B58
label_385fd0:
    if (ctx->pc == 0x385FD0u) {
        ctx->pc = 0x385FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385FCCu;
        // 0x385fd0: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385FD4u;
        goto label_385fd4;
    }
    ctx->pc = 0x385FCCu;
    SET_GPR_U32(ctx, 31, 0x385FD4u);
    ctx->pc = 0x385FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x385FCCu;
    // 0x385fd0: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x385FCCu, 0x385FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x385FD4u;
label_385fd4:
    // 0x385fd4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x385fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_385fd8:
    // 0x385fd8: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x385fd8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_385fdc:
    // 0x385fdc: 0x8c6500b4  lw          $a1, 0xB4($v1)
    ctx->pc = 0x385fdcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_385fe0:
    // 0x385fe0: 0xa0f809  jalr        $a1
label_385fe4:
    if (ctx->pc == 0x385FE4u) {
        ctx->pc = 0x385FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385FE0u;
        // 0x385fe4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385FE8u;
        goto label_385fe8;
    }
    ctx->pc = 0x385FE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x385FE8u);
        ctx->pc = 0x385FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385FE0u;
        // 0x385fe4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x385FE0u, 0x385FE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x385FE8u;
label_385fe8:
    // 0x385fe8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x385fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_385fec:
    // 0x385fec: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x385fecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_385ff0:
    // 0x385ff0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x385ff0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_385ff4:
    // 0x385ff4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x385ff4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_385ff8:
    // 0x385ff8: 0x8c670014  lw          $a3, 0x14($v1)
    ctx->pc = 0x385ff8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_385ffc:
    // 0x385ffc: 0xe0f809  jalr        $a3
label_386000:
    if (ctx->pc == 0x386000u) {
        ctx->pc = 0x386000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385FFCu;
        // 0x386000: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386004u;
        goto label_386004;
    }
    ctx->pc = 0x385FFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x386004u);
        ctx->pc = 0x386000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385FFCu;
        // 0x386000: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x385FFCu, 0x386004u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x386004u;
label_386004:
    // 0x386004: 0x26100018  addiu       $s0, $s0, 0x18
    ctx->pc = 0x386004u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_386008:
    // 0x386008: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x386008u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_38600c:
    // 0x38600c: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x38600cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_386010:
    // 0x386010: 0x2200a  movz        $a0, $zero, $v0
    ctx->pc = 0x386010u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_386014:
    // 0x386014: 0xc117028  jal         func_45C0A0
label_386018:
    if (ctx->pc == 0x386018u) {
        ctx->pc = 0x386018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386014u;
        // 0x386018: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38601Cu;
        goto label_38601c;
    }
    ctx->pc = 0x386014u;
    SET_GPR_U32(ctx, 31, 0x38601Cu);
    ctx->pc = 0x386018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x386014u;
    // 0x386018: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x386014u, 0x38601Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38601Cu;
label_38601c:
    // 0x38601c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x38601cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_386020:
    // 0x386020: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x386020u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_386024:
    // 0x386024: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x386024u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_386028:
    // 0x386028: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x386028u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_38602c:
    // 0x38602c: 0x3e00008  jr          $ra
label_386030:
    if (ctx->pc == 0x386030u) {
        ctx->pc = 0x386030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38602Cu;
        // 0x386030: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386034u;
        goto label_386034;
    }
    ctx->pc = 0x38602Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x386030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38602Cu;
        // 0x386030: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38602Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x386034u;
label_386034:
    // 0x386034: 0x0  nop
    ctx->pc = 0x386034u;
    // NOP
}
