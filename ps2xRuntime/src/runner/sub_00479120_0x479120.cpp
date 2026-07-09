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

// Function: sub_00479120
// Address: 0x479120 - 0x4791f8
void sub_00479120_0x479120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00479120_0x479120");
#endif

    switch (ctx->pc) {
        case 0x47913cu: goto label_47913c;
        case 0x479150u: goto label_479150;
        case 0x479178u: goto label_479178;
        case 0x4791b0u: goto label_4791b0;
        case 0x4791e0u: goto label_4791e0;
        default: break;
    }

    ctx->pc = 0x479120u;

    // 0x479120: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x479120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x479124: 0x24041ffc  addiu       $a0, $zero, 0x1FFC
    ctx->pc = 0x479124u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8188));
    // 0x479128: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x479128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x47912c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x47912cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x479130: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x479130u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x479134: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x479134u;
    SET_GPR_U32(ctx, 31, 0x47913Cu);
    ctx->pc = 0x479138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x479134u;
    // 0x479138: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x479134u, 0x47913Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47913Cu;
label_47913c:
    // 0x47913c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x47913cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x479140: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x479140u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x479144: 0x24061ffc  addiu       $a2, $zero, 0x1FFC
    ctx->pc = 0x479144u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8188));
    // 0x479148: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x479148u;
    SET_GPR_U32(ctx, 31, 0x479150u);
    ctx->pc = 0x47914Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x479148u;
    // 0x47914c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x479148u, 0x479150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x479150u;
label_479150:
    // 0x479150: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x479150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x479154: 0xae001c34  sw          $zero, 0x1C34($s0)
    ctx->pc = 0x479154u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7220), GPR_U32(ctx, 0));
    // 0x479158: 0xae001c28  sw          $zero, 0x1C28($s0)
    ctx->pc = 0x479158u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7208), GPR_U32(ctx, 0));
    // 0x47915c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x47915cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x479160: 0xae001c30  sw          $zero, 0x1C30($s0)
    ctx->pc = 0x479160u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7216), GPR_U32(ctx, 0));
    // 0x479164: 0xae001c2c  sw          $zero, 0x1C2C($s0)
    ctx->pc = 0x479164u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7212), GPR_U32(ctx, 0));
    // 0x479168: 0xae001c48  sw          $zero, 0x1C48($s0)
    ctx->pc = 0x479168u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7240), GPR_U32(ctx, 0));
    // 0x47916c: 0xae001c54  sw          $zero, 0x1C54($s0)
    ctx->pc = 0x47916cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7252), GPR_U32(ctx, 0));
    // 0x479170: 0xc11de4c  jal         func_477930
    ctx->pc = 0x479170u;
    SET_GPR_U32(ctx, 31, 0x479178u);
    ctx->pc = 0x479174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x479170u;
    // 0x479174: 0xae021c44  sw          $v0, 0x1C44($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 7236), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x477930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x477930u, 0x479170u, 0x479178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x479178u;
label_479178:
    // 0x479178: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x479178u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x47917c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x47917cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x479180: 0xae031c4c  sw          $v1, 0x1C4C($s0)
    ctx->pc = 0x479180u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7244), GPR_U32(ctx, 3));
    // 0x479184: 0x26041fcc  addiu       $a0, $s0, 0x1FCC
    ctx->pc = 0x479184u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8140));
    // 0x479188: 0xa2021ff8  sb          $v0, 0x1FF8($s0)
    ctx->pc = 0x479188u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8184), (uint8_t)GPR_U32(ctx, 2));
    // 0x47918c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x47918cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x479190: 0xa2001ff5  sb          $zero, 0x1FF5($s0)
    ctx->pc = 0x479190u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8181), (uint8_t)GPR_U32(ctx, 0));
    // 0x479194: 0x24060028  addiu       $a2, $zero, 0x28
    ctx->pc = 0x479194u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x479198: 0xa2001ff6  sb          $zero, 0x1FF6($s0)
    ctx->pc = 0x479198u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8182), (uint8_t)GPR_U32(ctx, 0));
    // 0x47919c: 0xa2001ff7  sb          $zero, 0x1FF7($s0)
    ctx->pc = 0x47919cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8183), (uint8_t)GPR_U32(ctx, 0));
    // 0x4791a0: 0xa2001cf8  sb          $zero, 0x1CF8($s0)
    ctx->pc = 0x4791a0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 7416), (uint8_t)GPR_U32(ctx, 0));
    // 0x4791a4: 0xa6001cfa  sh          $zero, 0x1CFA($s0)
    ctx->pc = 0x4791a4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 7418), (uint16_t)GPR_U32(ctx, 0));
    // 0x4791a8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4791A8u;
    SET_GPR_U32(ctx, 31, 0x4791B0u);
    ctx->pc = 0x4791ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4791A8u;
    // 0x4791ac: 0xaf804f28  sw          $zero, 0x4F28($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 20264), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4791A8u, 0x4791B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4791B0u;
label_4791b0:
    // 0x4791b0: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x4791b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x4791b4: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x4791b4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x4791b8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4791B8u;
    {
        const bool branch_taken_0x4791b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4791BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4791B8u;
        // 0x4791bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4791b8) {
            ctx->pc = 0x4791C8u;
            goto label_4791c8;
        }
    }
    ctx->pc = 0x4791C0u;
    // 0x4791c0: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x4791c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x4791c4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x4791c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_4791c8:
    // 0x4791c8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4791C8u;
    {
        const bool branch_taken_0x4791c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4791CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4791C8u;
        // 0x4791cc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4791c8) {
            ctx->pc = 0x4791E4u;
            goto label_4791e4;
        }
    }
    ctx->pc = 0x4791D0u;
    // 0x4791d0: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x4791d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x4791d4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x4791d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4791d8: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x4791D8u;
    SET_GPR_U32(ctx, 31, 0x4791E0u);
    ctx->pc = 0x4791DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4791D8u;
    // 0x4791dc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x4791D8u, 0x4791E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4791E0u;
label_4791e0:
    // 0x4791e0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x4791e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4791e4:
    // 0x4791e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4791e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4791e8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4791e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4791ec: 0x3e00008  jr          $ra
    ctx->pc = 0x4791ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4791F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4791ECu;
        // 0x4791f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4791ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4791F4u;
    // 0x4791f4: 0x0  nop
    ctx->pc = 0x4791f4u;
    // NOP
}
