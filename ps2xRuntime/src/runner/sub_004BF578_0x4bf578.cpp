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

// Function: sub_004BF578
// Address: 0x4bf578 - 0x4bf670
void sub_004BF578_0x4bf578(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004BF578_0x4bf578");
#endif

    switch (ctx->pc) {
        case 0x4bf5c0u: goto label_4bf5c0;
        case 0x4bf5d4u: goto label_4bf5d4;
        case 0x4bf604u: goto label_4bf604;
        case 0x4bf618u: goto label_4bf618;
        case 0x4bf644u: goto label_4bf644;
        default: break;
    }

    ctx->pc = 0x4bf578u;

    // 0x4bf578: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4bf578u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x4bf57c: 0x24020052  addiu       $v0, $zero, 0x52
    ctx->pc = 0x4bf57cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x4bf580: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4bf580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4bf584: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4bf584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4bf588: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4bf588u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bf58c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4bf58cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x4bf590: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4bf590u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bf594: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x4bf594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x4bf598: 0x30d200ff  andi        $s2, $a2, 0xFF
    ctx->pc = 0x4bf598u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x4bf59c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x4bf59cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x4bf5a0: 0x30f300ff  andi        $s3, $a3, 0xFF
    ctx->pc = 0x4bf5a0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x4bf5a4: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x4bf5a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x4bf5a8: 0x311400ff  andi        $s4, $t0, 0xFF
    ctx->pc = 0x4bf5a8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x4bf5ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4bf5acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4bf5b0: 0x12020006  beq         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4BF5B0u;
    {
        const bool branch_taken_0x4bf5b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4BF5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BF5B0u;
        // 0x4bf5b4: 0x26350150  addiu       $s5, $s1, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bf5b0) {
            ctx->pc = 0x4BF5CCu;
            goto label_4bf5cc;
        }
    }
    ctx->pc = 0x4BF5B8u;
    // 0x4bf5b8: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4BF5B8u;
    SET_GPR_U32(ctx, 31, 0x4BF5C0u);
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4BF5B8u, 0x4BF5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BF5C0u;
label_4bf5c0:
    // 0x4bf5c0: 0xa23203fc  sb          $s2, 0x3FC($s1)
    ctx->pc = 0x4bf5c0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1020), (uint8_t)GPR_U32(ctx, 18));
    // 0x4bf5c4: 0xa23303fd  sb          $s3, 0x3FD($s1)
    ctx->pc = 0x4bf5c4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1021), (uint8_t)GPR_U32(ctx, 19));
    // 0x4bf5c8: 0xa23403fe  sb          $s4, 0x3FE($s1)
    ctx->pc = 0x4bf5c8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1022), (uint8_t)GPR_U32(ctx, 20));
label_4bf5cc:
    // 0x4bf5cc: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4BF5CCu;
    SET_GPR_U32(ctx, 31, 0x4BF5D4u);
    ctx->pc = 0x4BF5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BF5CCu;
    // 0x4bf5d0: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4BF5CCu, 0x4BF5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BF5D4u;
label_4bf5d4:
    // 0x4bf5d4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4bf5d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4bf5d8: 0x52020016  beql        $s0, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x4BF5D8u;
    {
        const bool branch_taken_0x4bf5d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x4bf5d8) {
            ctx->pc = 0x4BF5DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BF5D8u;
            // 0x4bf5dc: 0x8e25032c  lw          $a1, 0x32C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BF634u;
            goto label_4bf634;
        }
    }
    ctx->pc = 0x4BF5E0u;
    // 0x4bf5e0: 0x3210ffff  andi        $s0, $s0, 0xFFFF
    ctx->pc = 0x4bf5e0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x4bf5e4: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4bf5e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x4bf5e8: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x4bf5e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4bf5ec: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4bf5ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bf5f0: 0x8e26032c  lw          $a2, 0x32C($s1)
    ctx->pc = 0x4bf5f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x4bf5f4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4bf5f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4bf5f8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4bf5f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4bf5fc: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4BF5FCu;
    SET_GPR_U32(ctx, 31, 0x4BF604u);
    ctx->pc = 0x4BF600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BF5FCu;
    // 0x4bf600: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4BF5FCu, 0x4BF604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BF604u;
label_4bf604:
    // 0x4bf604: 0x8e240328  lw          $a0, 0x328($s1)
    ctx->pc = 0x4bf604u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4bf608: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4bf608u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bf60c: 0x8e25032c  lw          $a1, 0x32C($s1)
    ctx->pc = 0x4bf60cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x4bf610: 0xc1e976e  jal         func_7A5DB8
    ctx->pc = 0x4BF610u;
    SET_GPR_U32(ctx, 31, 0x4BF618u);
    ctx->pc = 0x4BF614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BF610u;
    // 0x4bf614: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5DB8u, 0x4BF610u, 0x4BF618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BF618u;
label_4bf618:
    // 0x4bf618: 0xa6a20002  sh          $v0, 0x2($s5)
    ctx->pc = 0x4bf618u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x4bf61c: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x4bf61cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4bf620: 0xa2200214  sb          $zero, 0x214($s1)
    ctx->pc = 0x4bf620u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4bf624: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4bf624u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4bf628: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4bf628u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4bf62c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4BF62Cu;
    {
        const bool branch_taken_0x4bf62c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BF630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BF62Cu;
        // 0x4bf630: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bf62c) {
            ctx->pc = 0x4BF648u;
            goto label_4bf648;
        }
    }
    ctx->pc = 0x4BF634u;
label_4bf634:
    // 0x4bf634: 0x3206ffff  andi        $a2, $s0, 0xFFFF
    ctx->pc = 0x4bf634u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x4bf638: 0x8e240328  lw          $a0, 0x328($s1)
    ctx->pc = 0x4bf638u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4bf63c: 0xc1e976e  jal         func_7A5DB8
    ctx->pc = 0x4BF63Cu;
    SET_GPR_U32(ctx, 31, 0x4BF644u);
    ctx->pc = 0x4BF640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BF63Cu;
    // 0x4bf640: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5DB8u, 0x4BF63Cu, 0x4BF644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BF644u;
label_4bf644:
    // 0x4bf644: 0xa6a20002  sh          $v0, 0x2($s5)
    ctx->pc = 0x4bf644u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 2), (uint16_t)GPR_U32(ctx, 2));
label_4bf648:
    // 0x4bf648: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4bf648u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4bf64c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4bf64cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4bf650: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4bf650u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4bf654: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x4bf654u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4bf658: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x4bf658u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4bf65c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x4bf65cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4bf660: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4bf660u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4bf664: 0x3e00008  jr          $ra
    ctx->pc = 0x4BF664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BF668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BF664u;
        // 0x4bf668: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BF664u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BF66Cu;
    // 0x4bf66c: 0x0  nop
    ctx->pc = 0x4bf66cu;
    // NOP
}
