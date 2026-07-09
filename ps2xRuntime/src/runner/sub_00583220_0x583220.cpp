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

// Function: sub_00583220
// Address: 0x583220 - 0x583330
void sub_00583220_0x583220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00583220_0x583220");
#endif

    switch (ctx->pc) {
        case 0x58325cu: goto label_58325c;
        case 0x583268u: goto label_583268;
        case 0x583290u: goto label_583290;
        case 0x5832b0u: goto label_5832b0;
        case 0x5832c0u: goto label_5832c0;
        case 0x5832ccu: goto label_5832cc;
        case 0x5832e4u: goto label_5832e4;
        default: break;
    }

    ctx->pc = 0x583220u;

    // 0x583220: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x583220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x583224: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x583224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x583228: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x583228u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58322c: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x58322cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x583230: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x583230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x583234: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x583234u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x583238: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x583238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x58323c: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x58323cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x583240: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x583240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x583244: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x583244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x583248: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x583248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x58324c: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x58324cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x583250: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x583250u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x583254: 0xc160c36  jal         func_5830D8
    ctx->pc = 0x583254u;
    SET_GPR_U32(ctx, 31, 0x58325Cu);
    ctx->pc = 0x583258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583254u;
    // 0x583258: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5830D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5830D8u, 0x583254u, 0x58325Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58325Cu;
label_58325c:
    // 0x58325c: 0xae4201b8  sw          $v0, 0x1B8($s2)
    ctx->pc = 0x58325cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 440), GPR_U32(ctx, 2));
    // 0x583260: 0xc160c36  jal         func_5830D8
    ctx->pc = 0x583260u;
    SET_GPR_U32(ctx, 31, 0x583268u);
    ctx->pc = 0x583264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583260u;
    // 0x583264: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5830D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5830D8u, 0x583260u, 0x583268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583268u;
label_583268:
    // 0x583268: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x583268u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58326c: 0x8e4201b8  lw          $v0, 0x1B8($s2)
    ctx->pc = 0x58326cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 440)));
    // 0x583270: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x583270u;
    {
        const bool branch_taken_0x583270 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x583274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x583270u;
        // 0x583274: 0xae4301bc  sw          $v1, 0x1BC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 444), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x583270) {
            ctx->pc = 0x583300u;
            goto label_583300;
        }
    }
    ctx->pc = 0x583278u;
    // 0x583278: 0x10600021  beqz        $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x583278u;
    {
        const bool branch_taken_0x583278 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x58327Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x583278u;
        // 0x58327c: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x583278) {
            ctx->pc = 0x583300u;
            goto label_583300;
        }
    }
    ctx->pc = 0x583280u;
    // 0x583280: 0x26540528  addiu       $s4, $s2, 0x528
    ctx->pc = 0x583280u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 1320));
    // 0x583284: 0x265006f8  addiu       $s0, $s2, 0x6F8
    ctx->pc = 0x583284u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 1784));
    // 0x583288: 0x265301b8  addiu       $s3, $s2, 0x1B8
    ctx->pc = 0x583288u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 440));
    // 0x58328c: 0x2c0882d  daddu       $s1, $s6, $zero
    ctx->pc = 0x58328cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_583290:
    // 0x583290: 0x52c00015  beql        $s6, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x583290u;
    {
        const bool branch_taken_0x583290 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x583290) {
            ctx->pc = 0x583294u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x583290u;
            // 0x583294: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5832E8u;
            goto label_5832e8;
        }
    }
    ctx->pc = 0x583298u;
    // 0x583298: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x583298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x58329c: 0x50400012  beql        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x58329Cu;
    {
        const bool branch_taken_0x58329c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x58329c) {
            ctx->pc = 0x5832A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58329Cu;
            // 0x5832a0: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5832E8u;
            goto label_5832e8;
        }
    }
    ctx->pc = 0x5832A4u;
    // 0x5832a4: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x5832a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x5832a8: 0xc204876  jal         func_8121D8
    ctx->pc = 0x5832A8u;
    SET_GPR_U32(ctx, 31, 0x5832B0u);
    ctx->pc = 0x5832ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5832A8u;
    // 0x5832ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8121D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8121D8u, 0x5832A8u, 0x5832B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5832B0u;
label_5832b0:
    // 0x5832b0: 0x8c450020  lw          $a1, 0x20($v0)
    ctx->pc = 0x5832b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x5832b4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5832b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5832b8: 0xc204472  jal         func_8111C8
    ctx->pc = 0x5832B8u;
    SET_GPR_U32(ctx, 31, 0x5832C0u);
    ctx->pc = 0x5832BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5832B8u;
    // 0x5832bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8111C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8111C8u, 0x5832B8u, 0x5832C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5832C0u;
label_5832c0:
    // 0x5832c0: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x5832c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5832c4: 0xc2044bc  jal         func_8112F0
    ctx->pc = 0x5832C4u;
    SET_GPR_U32(ctx, 31, 0x5832CCu);
    ctx->pc = 0x5832C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5832C4u;
    // 0x5832c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8112F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8112F0u, 0x5832C4u, 0x5832CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5832CCu;
label_5832cc:
    // 0x5832cc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5832ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5832d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5832d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5832d4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5832d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5832d8: 0x26470740  addiu       $a3, $s2, 0x740
    ctx->pc = 0x5832d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 1856));
    // 0x5832dc: 0xc160c6c  jal         func_5831B0
    ctx->pc = 0x5832DCu;
    SET_GPR_U32(ctx, 31, 0x5832E4u);
    ctx->pc = 0x5832E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5832DCu;
    // 0x5832e0: 0x2e0402d  daddu       $t0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5831B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5831B0u, 0x5832DCu, 0x5832E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5832E4u;
label_5832e4:
    // 0x5832e4: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x5832e4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_5832e8:
    // 0x5832e8: 0x269400d4  addiu       $s4, $s4, 0xD4
    ctx->pc = 0x5832e8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 212));
    // 0x5832ec: 0x26100014  addiu       $s0, $s0, 0x14
    ctx->pc = 0x5832ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x5832f0: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x5832f0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x5832f4: 0x2ea20002  sltiu       $v0, $s5, 0x2
    ctx->pc = 0x5832f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5832f8: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x5832F8u;
    {
        const bool branch_taken_0x5832f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5832FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5832F8u;
        // 0x5832fc: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5832f8) {
            ctx->pc = 0x583290u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_583290;
        }
    }
    ctx->pc = 0x583300u;
label_583300:
    // 0x583300: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x583300u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x583304: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x583304u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x583308: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x583308u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x58330c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x58330cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x583310: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x583310u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x583314: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x583314u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x583318: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x583318u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x58331c: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x58331cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x583320: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x583320u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x583324: 0x3e00008  jr          $ra
    ctx->pc = 0x583324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x583328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x583324u;
        // 0x583328: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x583324u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58332Cu;
    // 0x58332c: 0x0  nop
    ctx->pc = 0x58332cu;
    // NOP
}
