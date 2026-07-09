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

// Function: sub_0045C930
// Address: 0x45c930 - 0x45ca38
void sub_0045C930_0x45c930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045C930_0x45c930");
#endif

    switch (ctx->pc) {
        case 0x45c930u: goto label_45c930;
        case 0x45c934u: goto label_45c934;
        case 0x45c938u: goto label_45c938;
        case 0x45c93cu: goto label_45c93c;
        case 0x45c940u: goto label_45c940;
        case 0x45c944u: goto label_45c944;
        case 0x45c948u: goto label_45c948;
        case 0x45c94cu: goto label_45c94c;
        case 0x45c950u: goto label_45c950;
        case 0x45c954u: goto label_45c954;
        case 0x45c958u: goto label_45c958;
        case 0x45c95cu: goto label_45c95c;
        case 0x45c960u: goto label_45c960;
        case 0x45c964u: goto label_45c964;
        case 0x45c968u: goto label_45c968;
        case 0x45c96cu: goto label_45c96c;
        case 0x45c970u: goto label_45c970;
        case 0x45c974u: goto label_45c974;
        case 0x45c978u: goto label_45c978;
        case 0x45c97cu: goto label_45c97c;
        case 0x45c980u: goto label_45c980;
        case 0x45c984u: goto label_45c984;
        case 0x45c988u: goto label_45c988;
        case 0x45c98cu: goto label_45c98c;
        case 0x45c990u: goto label_45c990;
        case 0x45c994u: goto label_45c994;
        case 0x45c998u: goto label_45c998;
        case 0x45c99cu: goto label_45c99c;
        case 0x45c9a0u: goto label_45c9a0;
        case 0x45c9a4u: goto label_45c9a4;
        case 0x45c9a8u: goto label_45c9a8;
        case 0x45c9acu: goto label_45c9ac;
        case 0x45c9b0u: goto label_45c9b0;
        case 0x45c9b4u: goto label_45c9b4;
        case 0x45c9b8u: goto label_45c9b8;
        case 0x45c9bcu: goto label_45c9bc;
        case 0x45c9c0u: goto label_45c9c0;
        case 0x45c9c4u: goto label_45c9c4;
        case 0x45c9c8u: goto label_45c9c8;
        case 0x45c9ccu: goto label_45c9cc;
        case 0x45c9d0u: goto label_45c9d0;
        case 0x45c9d4u: goto label_45c9d4;
        case 0x45c9d8u: goto label_45c9d8;
        case 0x45c9dcu: goto label_45c9dc;
        case 0x45c9e0u: goto label_45c9e0;
        case 0x45c9e4u: goto label_45c9e4;
        case 0x45c9e8u: goto label_45c9e8;
        case 0x45c9ecu: goto label_45c9ec;
        case 0x45c9f0u: goto label_45c9f0;
        case 0x45c9f4u: goto label_45c9f4;
        case 0x45c9f8u: goto label_45c9f8;
        case 0x45c9fcu: goto label_45c9fc;
        case 0x45ca00u: goto label_45ca00;
        case 0x45ca04u: goto label_45ca04;
        case 0x45ca08u: goto label_45ca08;
        case 0x45ca0cu: goto label_45ca0c;
        case 0x45ca10u: goto label_45ca10;
        case 0x45ca14u: goto label_45ca14;
        case 0x45ca18u: goto label_45ca18;
        case 0x45ca1cu: goto label_45ca1c;
        case 0x45ca20u: goto label_45ca20;
        case 0x45ca24u: goto label_45ca24;
        case 0x45ca28u: goto label_45ca28;
        case 0x45ca2cu: goto label_45ca2c;
        case 0x45ca30u: goto label_45ca30;
        case 0x45ca34u: goto label_45ca34;
        default: break;
    }

    ctx->pc = 0x45c930u;

label_45c930:
    // 0x45c930: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x45c930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_45c934:
    // 0x45c934: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x45c934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_45c938:
    // 0x45c938: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x45c938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_45c93c:
    // 0x45c93c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45c93cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45c940:
    // 0x45c940: 0xc115d6c  jal         func_4575B0
label_45c944:
    if (ctx->pc == 0x45C944u) {
        ctx->pc = 0x45C944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C940u;
        // 0x45c944: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45C948u;
        goto label_45c948;
    }
    ctx->pc = 0x45C940u;
    SET_GPR_U32(ctx, 31, 0x45C948u);
    ctx->pc = 0x45C944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45C940u;
    // 0x45c944: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4575B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4575B0u, 0x45C940u, 0x45C948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45C948u;
label_45c948:
    // 0x45c948: 0xc117200  jal         func_45C800
label_45c94c:
    if (ctx->pc == 0x45C94Cu) {
        ctx->pc = 0x45C950u;
        goto label_45c950;
    }
    ctx->pc = 0x45C948u;
    SET_GPR_U32(ctx, 31, 0x45C950u);
    ctx->pc = 0x45C800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C800u, 0x45C948u, 0x45C950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45C950u;
label_45c950:
    // 0x45c950: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x45c950u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_45c954:
    // 0x45c954: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x45c954u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_45c958:
    // 0x45c958: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x45c958u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_45c95c:
    // 0x45c95c: 0xa0f809  jalr        $a1
label_45c960:
    if (ctx->pc == 0x45C960u) {
        ctx->pc = 0x45C960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C95Cu;
        // 0x45c960: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45C964u;
        goto label_45c964;
    }
    ctx->pc = 0x45C95Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x45C964u);
        ctx->pc = 0x45C960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C95Cu;
        // 0x45c960: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45C95Cu, 0x45C964u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45C964u;
label_45c964:
    // 0x45c964: 0xc117188  jal         func_45C620
label_45c968:
    if (ctx->pc == 0x45C968u) {
        ctx->pc = 0x45C968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C964u;
        // 0x45c968: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45C96Cu;
        goto label_45c96c;
    }
    ctx->pc = 0x45C964u;
    SET_GPR_U32(ctx, 31, 0x45C96Cu);
    ctx->pc = 0x45C968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45C964u;
    // 0x45c968: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C620u, 0x45C964u, 0x45C96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45C96Cu;
label_45c96c:
    // 0x45c96c: 0x108040  sll         $s0, $s0, 1
    ctx->pc = 0x45c96cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
label_45c970:
    // 0x45c970: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x45c970u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_45c974:
    // 0x45c974: 0x26060007  addiu       $a2, $s0, 0x7
    ctx->pc = 0x45c974u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 7));
label_45c978:
    // 0x45c978: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x45c978u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45c97c:
    // 0x45c97c: 0xc116fd0  jal         func_45BF40
label_45c980:
    if (ctx->pc == 0x45C980u) {
        ctx->pc = 0x45C980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C97Cu;
        // 0x45c980: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45C984u;
        goto label_45c984;
    }
    ctx->pc = 0x45C97Cu;
    SET_GPR_U32(ctx, 31, 0x45C984u);
    ctx->pc = 0x45C980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45C97Cu;
    // 0x45c980: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BF40u, 0x45C97Cu, 0x45C984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45C984u;
label_45c984:
    // 0x45c984: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x45c984u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_45c988:
    // 0x45c988: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x45c988u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45c98c:
    // 0x45c98c: 0x24635f10  addiu       $v1, $v1, 0x5F10
    ctx->pc = 0x45c98cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24336));
label_45c990:
    // 0x45c990: 0xae200024  sw          $zero, 0x24($s1)
    ctx->pc = 0x45c990u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 0));
label_45c994:
    // 0x45c994: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x45c994u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_45c998:
    // 0x45c998: 0xae200028  sw          $zero, 0x28($s1)
    ctx->pc = 0x45c998u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 0));
label_45c99c:
    // 0x45c99c: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x45c99cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
label_45c9a0:
    // 0x45c9a0: 0xae200030  sw          $zero, 0x30($s1)
    ctx->pc = 0x45c9a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 0));
label_45c9a4:
    // 0x45c9a4: 0xae200034  sw          $zero, 0x34($s1)
    ctx->pc = 0x45c9a4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 0));
label_45c9a8:
    // 0x45c9a8: 0xae200038  sw          $zero, 0x38($s1)
    ctx->pc = 0x45c9a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 0));
label_45c9ac:
    // 0x45c9ac: 0xae20003c  sw          $zero, 0x3C($s1)
    ctx->pc = 0x45c9acu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 0));
label_45c9b0:
    // 0x45c9b0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x45c9b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45c9b4:
    // 0x45c9b4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x45c9b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45c9b8:
    // 0x45c9b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45c9b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45c9bc:
    // 0x45c9bc: 0x3e00008  jr          $ra
label_45c9c0:
    if (ctx->pc == 0x45C9C0u) {
        ctx->pc = 0x45C9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C9BCu;
        // 0x45c9c0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45C9C4u;
        goto label_45c9c4;
    }
    ctx->pc = 0x45C9BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45C9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C9BCu;
        // 0x45c9c0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45C9BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45C9C4u;
label_45c9c4:
    // 0x45c9c4: 0x0  nop
    ctx->pc = 0x45c9c4u;
    // NOP
label_45c9c8:
    // 0x45c9c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x45c9c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_45c9cc:
    // 0x45c9cc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x45c9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_45c9d0:
    // 0x45c9d0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x45c9d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_45c9d4:
    // 0x45c9d4: 0x24425f10  addiu       $v0, $v0, 0x5F10
    ctx->pc = 0x45c9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24336));
label_45c9d8:
    // 0x45c9d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x45c9d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_45c9dc:
    // 0x45c9dc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x45c9dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_45c9e0:
    // 0x45c9e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45c9e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45c9e4:
    // 0x45c9e4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x45c9e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_45c9e8:
    // 0x45c9e8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x45c9e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_45c9ec:
    // 0x45c9ec: 0xc11728e  jal         func_45CA38
label_45c9f0:
    if (ctx->pc == 0x45C9F0u) {
        ctx->pc = 0x45C9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C9ECu;
        // 0x45c9f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45C9F4u;
        goto label_45c9f4;
    }
    ctx->pc = 0x45C9ECu;
    SET_GPR_U32(ctx, 31, 0x45C9F4u);
    ctx->pc = 0x45C9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45C9ECu;
    // 0x45c9f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45CA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45CA38u, 0x45C9ECu, 0x45C9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45C9F4u;
label_45c9f4:
    // 0x45c9f4: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x45c9f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_45c9f8:
    // 0x45c9f8: 0xc116ff8  jal         func_45BFE0
label_45c9fc:
    if (ctx->pc == 0x45C9FCu) {
        ctx->pc = 0x45C9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C9F8u;
        // 0x45c9fc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45CA00u;
        goto label_45ca00;
    }
    ctx->pc = 0x45C9F8u;
    SET_GPR_U32(ctx, 31, 0x45CA00u);
    ctx->pc = 0x45C9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45C9F8u;
    // 0x45c9fc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BFE0u, 0x45C9F8u, 0x45CA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CA00u;
label_45ca00:
    // 0x45ca00: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x45ca00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45ca04:
    // 0x45ca04: 0xc115d7a  jal         func_4575E8
label_45ca08:
    if (ctx->pc == 0x45CA08u) {
        ctx->pc = 0x45CA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CA04u;
        // 0x45ca08: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45CA0Cu;
        goto label_45ca0c;
    }
    ctx->pc = 0x45CA04u;
    SET_GPR_U32(ctx, 31, 0x45CA0Cu);
    ctx->pc = 0x45CA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45CA04u;
    // 0x45ca08: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4575E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4575E8u, 0x45CA04u, 0x45CA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CA0Cu;
label_45ca0c:
    // 0x45ca0c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x45ca0cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_45ca10:
    // 0x45ca10: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_45ca14:
    if (ctx->pc == 0x45CA14u) {
        ctx->pc = 0x45CA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CA10u;
        // 0x45ca14: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45CA18u;
        goto label_45ca18;
    }
    ctx->pc = 0x45CA10u;
    {
        const bool branch_taken_0x45ca10 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x45CA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CA10u;
        // 0x45ca14: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45ca10) {
            ctx->pc = 0x45CA24u;
            goto label_45ca24;
        }
    }
    ctx->pc = 0x45CA18u;
label_45ca18:
    // 0x45ca18: 0xc115cfa  jal         func_4573E8
label_45ca1c:
    if (ctx->pc == 0x45CA1Cu) {
        ctx->pc = 0x45CA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CA18u;
        // 0x45ca1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45CA20u;
        goto label_45ca20;
    }
    ctx->pc = 0x45CA18u;
    SET_GPR_U32(ctx, 31, 0x45CA20u);
    ctx->pc = 0x45CA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45CA18u;
    // 0x45ca1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x45CA18u, 0x45CA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CA20u;
label_45ca20:
    // 0x45ca20: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x45ca20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45ca24:
    // 0x45ca24: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x45ca24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45ca28:
    // 0x45ca28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45ca28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45ca2c:
    // 0x45ca2c: 0x3e00008  jr          $ra
label_45ca30:
    if (ctx->pc == 0x45CA30u) {
        ctx->pc = 0x45CA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CA2Cu;
        // 0x45ca30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45CA34u;
        goto label_45ca34;
    }
    ctx->pc = 0x45CA2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45CA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CA2Cu;
        // 0x45ca30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45CA2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45CA34u;
label_45ca34:
    // 0x45ca34: 0x0  nop
    ctx->pc = 0x45ca34u;
    // NOP
}
