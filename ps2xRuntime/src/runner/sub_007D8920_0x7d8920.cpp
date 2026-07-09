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

// Function: sub_007D8920
// Address: 0x7d8920 - 0x7d8a00
void sub_007D8920_0x7d8920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D8920_0x7d8920");
#endif

    switch (ctx->pc) {
        case 0x7d8954u: goto label_7d8954;
        case 0x7d89acu: goto label_7d89ac;
        case 0x7d89ccu: goto label_7d89cc;
        case 0x7d89d4u: goto label_7d89d4;
        case 0x7d89dcu: goto label_7d89dc;
        default: break;
    }

    ctx->pc = 0x7d8920u;

    // 0x7d8920: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7d8920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7d8924: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7d8924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7d8928: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7d8928u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d892c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7d892cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7d8930: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7d8930u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
    // 0x7d8934: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7d8934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7d8938: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7d8938u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d893c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7d893cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7d8940: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7d8940u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7d8944: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7d8944u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d8948: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x7d8948u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x7d894c: 0xc1f824e  jal         func_7E0938
    ctx->pc = 0x7D894Cu;
    SET_GPR_U32(ctx, 31, 0x7D8954u);
    ctx->pc = 0x7D8950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D894Cu;
    // 0x7d8950: 0x24849710  addiu       $a0, $a0, -0x68F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x7D894Cu, 0x7D8954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D8954u;
label_7d8954:
    // 0x7d8954: 0x93821e10  lbu         $v0, 0x1E10($gp)
    ctx->pc = 0x7d8954u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7696)));
    // 0x7d8958: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7D8958u;
    {
        const bool branch_taken_0x7d8958 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D895Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8958u;
        // 0x7d895c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d8958) {
            ctx->pc = 0x7D896Cu;
            goto label_7d896c;
        }
    }
    ctx->pc = 0x7D8960u;
    // 0x7d8960: 0x3c10000f  lui         $s0, 0xF
    ctx->pc = 0x7d8960u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)15 << 16));
    // 0x7d8964: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x7D8964u;
    {
        const bool branch_taken_0x7d8964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D8968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8964u;
        // 0x7d8968: 0x36100002  ori         $s0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d8964) {
            ctx->pc = 0x7D89CCu;
            goto label_7d89cc;
        }
    }
    ctx->pc = 0x7D896Cu;
label_7d896c:
    // 0x7d896c: 0x56200004  bnel        $s1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7D896Cu;
    {
        const bool branch_taken_0x7d896c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d896c) {
            ctx->pc = 0x7D8970u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D896Cu;
            // 0x7d8970: 0x96220014  lhu         $v0, 0x14($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D8980u;
            goto label_7d8980;
        }
    }
    ctx->pc = 0x7D8974u;
    // 0x7d8974: 0x3c10000f  lui         $s0, 0xF
    ctx->pc = 0x7d8974u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)15 << 16));
    // 0x7d8978: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x7D8978u;
    {
        const bool branch_taken_0x7d8978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D897Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8978u;
        // 0x7d897c: 0x36100005  ori         $s0, $s0, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)5);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d8978) {
            ctx->pc = 0x7D89CCu;
            goto label_7d89cc;
        }
    }
    ctx->pc = 0x7D8980u;
label_7d8980:
    // 0x7d8980: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x7d8980u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7d8984: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7D8984u;
    {
        const bool branch_taken_0x7d8984 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D8988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8984u;
        // 0x7d8988: 0x93821e3c  lbu         $v0, 0x1E3C($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7740)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d8984) {
            ctx->pc = 0x7D8998u;
            goto label_7d8998;
        }
    }
    ctx->pc = 0x7D898Cu;
    // 0x7d898c: 0x3c10000f  lui         $s0, 0xF
    ctx->pc = 0x7d898cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)15 << 16));
    // 0x7d8990: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x7D8990u;
    {
        const bool branch_taken_0x7d8990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D8994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8990u;
        // 0x7d8994: 0x36100006  ori         $s0, $s0, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)6);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d8990) {
            ctx->pc = 0x7D89CCu;
            goto label_7d89cc;
        }
    }
    ctx->pc = 0x7D8998u;
label_7d8998:
    // 0x7d8998: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7D8998u;
    {
        const bool branch_taken_0x7d8998 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D899Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8998u;
        // 0x7d899c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d8998) {
            ctx->pc = 0x7D89B4u;
            goto label_7d89b4;
        }
    }
    ctx->pc = 0x7D89A0u;
    // 0x7d89a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7d89a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d89a4: 0xc1f6b0c  jal         func_7DAC30
    ctx->pc = 0x7D89A4u;
    SET_GPR_U32(ctx, 31, 0x7D89ACu);
    ctx->pc = 0x7D89A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D89A4u;
    // 0x7d89a8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DAC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DAC30u, 0x7D89A4u, 0x7D89ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D89ACu;
label_7d89ac:
    // 0x7d89ac: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7D89ACu;
    {
        const bool branch_taken_0x7d89ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d89ac) {
            ctx->pc = 0x7D89CCu;
            goto label_7d89cc;
        }
    }
    ctx->pc = 0x7D89B4u;
label_7d89b4:
    // 0x7d89b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7d89b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d89b8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7d89b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d89bc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7d89bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d89c0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7d89c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d89c4: 0xc1f4f80  jal         func_7D3E00
    ctx->pc = 0x7D89C4u;
    SET_GPR_U32(ctx, 31, 0x7D89CCu);
    ctx->pc = 0x7D89C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D89C4u;
    // 0x7d89c8: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3E00u, 0x7D89C4u, 0x7D89CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D89CCu;
label_7d89cc:
    // 0x7d89cc: 0xc1f8272  jal         func_7E09C8
    ctx->pc = 0x7D89CCu;
    SET_GPR_U32(ctx, 31, 0x7D89D4u);
    ctx->pc = 0x7D89D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D89CCu;
    // 0x7d89d0: 0x26649710  addiu       $a0, $s3, -0x68F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4294940432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7D89CCu, 0x7D89D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D89D4u;
label_7d89d4:
    // 0x7d89d4: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7D89D4u;
    SET_GPR_U32(ctx, 31, 0x7D89DCu);
    ctx->pc = 0x7D89D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D89D4u;
    // 0x7d89d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7D89D4u, 0x7D89DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D89DCu;
label_7d89dc:
    // 0x7d89dc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7d89dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d89e0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7d89e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7d89e4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7d89e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7d89e8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7d89e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7d89ec: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7d89ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7d89f0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7d89f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d89f4: 0x3e00008  jr          $ra
    ctx->pc = 0x7D89F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D89F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D89F4u;
        // 0x7d89f8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D89F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D89FCu;
    // 0x7d89fc: 0x0  nop
    ctx->pc = 0x7d89fcu;
    // NOP
}
