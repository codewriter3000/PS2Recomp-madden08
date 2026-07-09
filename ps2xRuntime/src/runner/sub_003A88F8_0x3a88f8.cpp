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

// Function: sub_003A88F8
// Address: 0x3a88f8 - 0x3a8a00
void sub_003A88F8_0x3a88f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A88F8_0x3a88f8");
#endif

    switch (ctx->pc) {
        case 0x3a892cu: goto label_3a892c;
        case 0x3a8948u: goto label_3a8948;
        case 0x3a8978u: goto label_3a8978;
        case 0x3a89b8u: goto label_3a89b8;
        case 0x3a89c4u: goto label_3a89c4;
        case 0x3a89d8u: goto label_3a89d8;
        default: break;
    }

    ctx->pc = 0x3a88f8u;

    // 0x3a88f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a88f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a88fc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a88fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a8900: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a8900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a8904: 0x24420210  addiu       $v0, $v0, 0x210
    ctx->pc = 0x3a8904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 528));
    // 0x3a8908: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a8908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a890c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3a890cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a8910: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a8910u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a8914: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x3a8914u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x3a8918: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x3a8918u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x3a891c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A891Cu;
    {
        const bool branch_taken_0x3a891c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A8920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A891Cu;
        // 0x3a8920: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a891c) {
            ctx->pc = 0x3A892Cu;
            goto label_3a892c;
        }
    }
    ctx->pc = 0x3A8924u;
    // 0x3a8924: 0xc0e7c9c  jal         func_39F270
    ctx->pc = 0x3A8924u;
    SET_GPR_U32(ctx, 31, 0x3A892Cu);
    ctx->pc = 0x39F270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39F270u, 0x3A8924u, 0x3A892Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A892Cu;
label_3a892c:
    // 0x3a892c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a892cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a8930: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x3a8930u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x3a8934: 0x2442f310  addiu       $v0, $v0, -0xCF0
    ctx->pc = 0x3a8934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963984));
    // 0x3a8938: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A8938u;
    {
        const bool branch_taken_0x3a8938 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A893Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8938u;
        // 0x3a893c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a8938) {
            ctx->pc = 0x3A8948u;
            goto label_3a8948;
        }
    }
    ctx->pc = 0x3A8940u;
    // 0x3a8940: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3A8940u;
    SET_GPR_U32(ctx, 31, 0x3A8948u);
    ctx->pc = 0x3A8944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8940u;
    // 0x3a8944: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3A8940u, 0x3A8948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8948u;
label_3a8948:
    // 0x3a8948: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a8948u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a894c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a894cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a8950: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a8950u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a8954: 0x3e00008  jr          $ra
    ctx->pc = 0x3A8954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A8958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8954u;
        // 0x3a8958: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A8954u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A895Cu;
    // 0x3a895c: 0x0  nop
    ctx->pc = 0x3a895cu;
    // NOP
    // 0x3a8960: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a8960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a8964: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a8964u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a8968: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x3a8968u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x3a896c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3a896cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a8970: 0xc0e60b8  jal         func_3982E0
    ctx->pc = 0x3A8970u;
    SET_GPR_U32(ctx, 31, 0x3A8978u);
    ctx->pc = 0x3A8974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8970u;
    // 0x3a8974: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3982E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3982E0u, 0x3A8970u, 0x3A8978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8978u;
label_3a8978:
    // 0x3a8978: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a8978u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a897c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A897Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A8980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A897Cu;
        // 0x3a8980: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A897Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A8984u;
    // 0x3a8984: 0x0  nop
    ctx->pc = 0x3a8984u;
    // NOP
    // 0x3a8988: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a8988u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a898c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a898cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a8990: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a8990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a8994: 0x24420230  addiu       $v0, $v0, 0x230
    ctx->pc = 0x3a8994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 560));
    // 0x3a8998: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a8998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a899c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3a899cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a89a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a89a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a89a4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3a89a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a89a8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3a89a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3a89ac: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3a89acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3a89b0: 0xc0ea288  jal         func_3A8A20
    ctx->pc = 0x3A89B0u;
    SET_GPR_U32(ctx, 31, 0x3A89B8u);
    ctx->pc = 0x3A89B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A89B0u;
    // 0x3a89b4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A8A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A8A20u, 0x3A89B0u, 0x3A89B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A89B8u;
label_3a89b8:
    // 0x3a89b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3a89b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a89bc: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3A89BCu;
    SET_GPR_U32(ctx, 31, 0x3A89C4u);
    ctx->pc = 0x3A89C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A89BCu;
    // 0x3a89c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3A89BCu, 0x3A89C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A89C4u;
label_3a89c4:
    // 0x3a89c4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3a89c4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3a89c8: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A89C8u;
    {
        const bool branch_taken_0x3a89c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A89CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A89C8u;
        // 0x3a89cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a89c8) {
            ctx->pc = 0x3A89D8u;
            goto label_3a89d8;
        }
    }
    ctx->pc = 0x3A89D0u;
    // 0x3a89d0: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3A89D0u;
    SET_GPR_U32(ctx, 31, 0x3A89D8u);
    ctx->pc = 0x3A89D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A89D0u;
    // 0x3a89d4: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3A89D0u, 0x3A89D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A89D8u;
label_3a89d8:
    // 0x3a89d8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a89d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a89dc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a89dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a89e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a89e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a89e4: 0x3e00008  jr          $ra
    ctx->pc = 0x3A89E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A89E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A89E4u;
        // 0x3a89e8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A89E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A89ECu;
    // 0x3a89ec: 0x0  nop
    ctx->pc = 0x3a89ecu;
    // NOP
    // 0x3a89f0: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3a89f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
    // 0x3a89f4: 0x3e00008  jr          $ra
    ctx->pc = 0x3A89F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A89F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A89F4u;
        // 0x3a89f8: 0x24424cf0  addiu       $v0, $v0, 0x4CF0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19696));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A89F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A89FCu;
    // 0x3a89fc: 0x0  nop
    ctx->pc = 0x3a89fcu;
    // NOP
}
