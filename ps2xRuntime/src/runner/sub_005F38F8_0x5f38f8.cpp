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

// Function: sub_005F38F8
// Address: 0x5f38f8 - 0x5f39e0
void sub_005F38F8_0x5f38f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005F38F8_0x5f38f8");
#endif

    switch (ctx->pc) {
        case 0x5f3928u: goto label_5f3928;
        case 0x5f3938u: goto label_5f3938;
        case 0x5f3940u: goto label_5f3940;
        case 0x5f3960u: goto label_5f3960;
        case 0x5f397cu: goto label_5f397c;
        case 0x5f398cu: goto label_5f398c;
        default: break;
    }

    ctx->pc = 0x5f38f8u;

    // 0x5f38f8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x5f38f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x5f38fc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x5f38fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x5f3900: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x5f3900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x5f3904: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x5f3904u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3908: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x5f3908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x5f390c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x5f390cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x5f3910: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x5f3910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x5f3914: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x5f3914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x5f3918: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x5f3918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x5f391c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f391cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f3920: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5F3920u;
    SET_GPR_U32(ctx, 31, 0x5F3928u);
    ctx->pc = 0x5F3924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3920u;
    // 0x5f3924: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5F3920u, 0x5F3928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3928u;
label_5f3928:
    // 0x5f3928: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x5F3928u;
    {
        const bool branch_taken_0x5f3928 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F392Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F3928u;
        // 0x5f392c: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f3928) {
            ctx->pc = 0x5F39B4u;
            goto label_5f39b4;
        }
    }
    ctx->pc = 0x5F3930u;
    // 0x5f3930: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f3930u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3934: 0x0  nop
    ctx->pc = 0x5f3934u;
    // NOP
label_5f3938:
    // 0x5f3938: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5F3938u;
    SET_GPR_U32(ctx, 31, 0x5F3940u);
    ctx->pc = 0x5F393Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3938u;
    // 0x5f393c: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5F3938u, 0x5F3940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3940u;
label_5f3940:
    // 0x5f3940: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x5f3940u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f3944: 0x8e6300b8  lw          $v1, 0xB8($s3)
    ctx->pc = 0x5f3944u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 184)));
    // 0x5f3948: 0x305500ff  andi        $s5, $v0, 0xFF
    ctx->pc = 0x5f3948u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5f394c: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x5F394Cu;
    {
        const bool branch_taken_0x5f394c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F3950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F394Cu;
        // 0x5f3950: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f394c) {
            ctx->pc = 0x5F39A8u;
            goto label_5f39a8;
        }
    }
    ctx->pc = 0x5F3954u;
    // 0x5f3954: 0x3c1600ff  lui         $s6, 0xFF
    ctx->pc = 0x5f3954u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)255 << 16));
    // 0x5f3958: 0x26710024  addiu       $s1, $s3, 0x24
    ctx->pc = 0x5f3958u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 36));
    // 0x5f395c: 0x0  nop
    ctx->pc = 0x5f395cu;
    // NOP
label_5f3960:
    // 0x5f3960: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x5f3960u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5f3964: 0x10a0000b  beqz        $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x5F3964u;
    {
        const bool branch_taken_0x5f3964 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F3968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F3964u;
        // 0x5f3968: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f3964) {
            ctx->pc = 0x5F3994u;
            goto label_5f3994;
        }
    }
    ctx->pc = 0x5F396Cu;
    // 0x5f396c: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x5f396cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x5f3970: 0xb62824  and         $a1, $a1, $s6
    ctx->pc = 0x5f3970u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 22));
    // 0x5f3974: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5F3974u;
    SET_GPR_U32(ctx, 31, 0x5F397Cu);
    ctx->pc = 0x5F3978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3974u;
    // 0x5f3978: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5F3974u, 0x5F397Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F397Cu;
label_5f397c:
    // 0x5f397c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5f397cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3980: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f3980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3984: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5F3984u;
    SET_GPR_U32(ctx, 31, 0x5F398Cu);
    ctx->pc = 0x5F3988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3984u;
    // 0x5f3988: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5F3984u, 0x5F398Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F398Cu;
label_5f398c:
    // 0x5f398c: 0x2028026  xor         $s0, $s0, $v0
    ctx->pc = 0x5f398cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x5f3990: 0x10a00a  movz        $s4, $zero, $s0
    ctx->pc = 0x5f3990u;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
label_5f3994:
    // 0x5f3994: 0x8e6200b8  lw          $v0, 0xB8($s3)
    ctx->pc = 0x5f3994u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 184)));
    // 0x5f3998: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x5f3998u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x5f399c: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x5f399cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5f39a0: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x5F39A0u;
    {
        const bool branch_taken_0x5f39a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F39A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F39A0u;
        // 0x5f39a4: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f39a0) {
            ctx->pc = 0x5F3960u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5f3960;
        }
    }
    ctx->pc = 0x5F39A8u;
label_5f39a8:
    // 0x5f39a8: 0x1280ffe3  beqz        $s4, . + 4 + (-0x1D << 2)
    ctx->pc = 0x5F39A8u;
    {
        const bool branch_taken_0x5f39a8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F39ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F39A8u;
        // 0x5f39ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f39a8) {
            ctx->pc = 0x5F3938u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5f3938;
        }
    }
    ctx->pc = 0x5F39B0u;
    // 0x5f39b0: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x5f39b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_5f39b4:
    // 0x5f39b4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x5f39b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5f39b8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x5f39b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5f39bc: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x5f39bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5f39c0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x5f39c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5f39c4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x5f39c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5f39c8: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x5f39c8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5f39cc: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x5f39ccu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5f39d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f39d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f39d4: 0x3e00008  jr          $ra
    ctx->pc = 0x5F39D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F39D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F39D4u;
        // 0x5f39d8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F39D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F39DCu;
    // 0x5f39dc: 0x0  nop
    ctx->pc = 0x5f39dcu;
    // NOP
}
