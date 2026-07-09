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

// Function: sub_00753F30
// Address: 0x753f30 - 0x754020
void sub_00753F30_0x753f30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00753F30_0x753f30");
#endif

    switch (ctx->pc) {
        case 0x753f5cu: goto label_753f5c;
        case 0x753f74u: goto label_753f74;
        case 0x753f80u: goto label_753f80;
        case 0x753f88u: goto label_753f88;
        case 0x753f94u: goto label_753f94;
        case 0x753fd0u: goto label_753fd0;
        case 0x753fe4u: goto label_753fe4;
        default: break;
    }

    ctx->pc = 0x753f30u;

    // 0x753f30: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x753f30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x753f34: 0xaf80d0e0  sw          $zero, -0x2F20($gp)
    ctx->pc = 0x753f34u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294955232), GPR_U32(ctx, 0));
    // 0x753f38: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x753f38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x753f3c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x753f3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x753f40: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x753f40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x753f44: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x753f44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x753f48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x753f48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x753f4c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x753f4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x753f50: 0xac20a854  sw          $zero, -0x57AC($at)
    ctx->pc = 0x753f50u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x90A854u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x90A854u, _value); } while (0);
    // 0x753f54: 0xc11b7e0  jal         func_46DF80
    ctx->pc = 0x753F54u;
    SET_GPR_U32(ctx, 31, 0x753F5Cu);
    ctx->pc = 0x46DF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46DF80u, 0x753F54u, 0x753F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753F5Cu;
label_753f5c:
    // 0x753f5c: 0x54400029  bnel        $v0, $zero, . + 4 + (0x29 << 2)
    ctx->pc = 0x753F5Cu;
    {
        const bool branch_taken_0x753f5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x753f5c) {
            ctx->pc = 0x753F60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x753F5Cu;
            // 0x753f60: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x754004u;
            goto label_754004;
        }
    }
    ctx->pc = 0x753F64u;
    // 0x753f64: 0x3c130090  lui         $s3, 0x90
    ctx->pc = 0x753f64u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)144 << 16));
    // 0x753f68: 0x8e735ad0  lw          $s3, 0x5AD0($s3)
    ctx->pc = 0x753f68u;
    SET_GPR_S32(ctx, 19, (int32_t)FAST_READ32(0x905AD0u));
    // 0x753f6c: 0xc11f386  jal         func_47CE18
    ctx->pc = 0x753F6Cu;
    SET_GPR_U32(ctx, 31, 0x753F74u);
    ctx->pc = 0x753F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753F6Cu;
    // 0x753f70: 0x3c120006  lui         $s2, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)6 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47CE18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47CE18u, 0x753F6Cu, 0x753F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753F74u;
label_753f74:
    // 0x753f74: 0x36529000  ori         $s2, $s2, 0x9000
    ctx->pc = 0x753f74u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)36864);
    // 0x753f78: 0xc11f38e  jal         func_47CE38
    ctx->pc = 0x753F78u;
    SET_GPR_U32(ctx, 31, 0x753F80u);
    ctx->pc = 0x753F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753F78u;
    // 0x753f7c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47CE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47CE38u, 0x753F78u, 0x753F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753F80u;
label_753f80:
    // 0x753f80: 0xc1d479e  jal         func_751E78
    ctx->pc = 0x753F80u;
    SET_GPR_U32(ctx, 31, 0x753F88u);
    ctx->pc = 0x753F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753F80u;
    // 0x753f84: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x751E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x751E78u, 0x753F80u, 0x753F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753F88u;
label_753f88:
    // 0x753f88: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x753f88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x753f8c: 0xc11f390  jal         func_47CE40
    ctx->pc = 0x753F8Cu;
    SET_GPR_U32(ctx, 31, 0x753F94u);
    ctx->pc = 0x753F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753F8Cu;
    // 0x753f90: 0x2028023  subu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47CE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47CE40u, 0x753F8Cu, 0x753F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753F94u;
label_753f94:
    // 0x753f94: 0x2028823  subu        $s1, $s0, $v0
    ctx->pc = 0x753f94u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x753f98: 0x3203001f  andi        $v1, $s0, 0x1F
    ctx->pc = 0x753f98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)31);
    // 0x753f9c: 0x2631001f  addiu       $s1, $s1, 0x1F
    ctx->pc = 0x753f9cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 31));
    // 0x753fa0: 0x2038023  subu        $s0, $s0, $v1
    ctx->pc = 0x753fa0u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x753fa4: 0x3222001f  andi        $v0, $s1, 0x1F
    ctx->pc = 0x753fa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)31);
    // 0x753fa8: 0x2228823  subu        $s1, $s1, $v0
    ctx->pc = 0x753fa8u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x753fac: 0x2111823  subu        $v1, $s0, $s1
    ctx->pc = 0x753facu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x753fb0: 0x230802b  sltu        $s0, $s1, $s0
    ctx->pc = 0x753fb0u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x753fb4: 0x10180a  movz        $v1, $zero, $s0
    ctx->pc = 0x753fb4u;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x753fb8: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x753fb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x753fbc: 0x250102b  sltu        $v0, $s2, $s0
    ctx->pc = 0x753fbcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x753fc0: 0x50400010  beql        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x753FC0u;
    {
        const bool branch_taken_0x753fc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x753fc0) {
            ctx->pc = 0x753FC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x753FC0u;
            // 0x753fc4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x754004u;
            goto label_754004;
        }
    }
    ctx->pc = 0x753FC8u;
    // 0x753fc8: 0xc11e688  jal         func_479A20
    ctx->pc = 0x753FC8u;
    SET_GPR_U32(ctx, 31, 0x753FD0u);
    ctx->pc = 0x753FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753FC8u;
    // 0x753fcc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479A20u, 0x753FC8u, 0x753FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753FD0u;
label_753fd0:
    // 0x753fd0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x753FD0u;
    {
        const bool branch_taken_0x753fd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x753FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753FD0u;
        // 0x753fd4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x753fd0) {
            ctx->pc = 0x753FE4u;
            goto label_753fe4;
        }
    }
    ctx->pc = 0x753FD8u;
    // 0x753fd8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x753fd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x753fdc: 0xc11e48e  jal         func_479238
    ctx->pc = 0x753FDCu;
    SET_GPR_U32(ctx, 31, 0x753FE4u);
    ctx->pc = 0x753FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753FDCu;
    // 0x753fe0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479238u, 0x753FDCu, 0x753FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753FE4u;
label_753fe4:
    // 0x753fe4: 0xaf91d0e0  sw          $s1, -0x2F20($gp)
    ctx->pc = 0x753fe4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294955232), GPR_U32(ctx, 17));
    // 0x753fe8: 0x2128023  subu        $s0, $s0, $s2
    ctx->pc = 0x753fe8u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x753fec: 0x250102b  sltu        $v0, $s2, $s0
    ctx->pc = 0x753fecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x753ff0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x753FF0u;
    {
        const bool branch_taken_0x753ff0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x753FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753FF0u;
        // 0x753ff4: 0x2328821  addu        $s1, $s1, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x753ff0) {
            ctx->pc = 0x754000u;
            goto label_754000;
        }
    }
    ctx->pc = 0x753FF8u;
    // 0x753ff8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x753ff8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x753ffc: 0xac31a854  sw          $s1, -0x57AC($at)
    ctx->pc = 0x753ffcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x90A854u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x90A854u, _value); } while (0);
label_754000:
    // 0x754000: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x754000u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_754004:
    // 0x754004: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x754004u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x754008: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x754008u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x75400c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x75400cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x754010: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x754010u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x754014: 0x3e00008  jr          $ra
    ctx->pc = 0x754014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x754018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754014u;
        // 0x754018: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x754014u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75401Cu;
    // 0x75401c: 0x0  nop
    ctx->pc = 0x75401cu;
    // NOP
}
