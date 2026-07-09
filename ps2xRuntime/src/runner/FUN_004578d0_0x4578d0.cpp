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

// Function: FUN_004578d0
// Address: 0x4578d0 - 0x457968
void FUN_004578d0_0x4578d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004578d0_0x4578d0");
#endif

    switch (ctx->pc) {
        case 0x4578d0u: goto label_4578d0;
        case 0x4578d4u: goto label_4578d4;
        case 0x4578d8u: goto label_4578d8;
        case 0x4578dcu: goto label_4578dc;
        case 0x4578e0u: goto label_4578e0;
        case 0x4578e4u: goto label_4578e4;
        case 0x4578e8u: goto label_4578e8;
        case 0x4578ecu: goto label_4578ec;
        case 0x4578f0u: goto label_4578f0;
        case 0x4578f4u: goto label_4578f4;
        case 0x4578f8u: goto label_4578f8;
        case 0x4578fcu: goto label_4578fc;
        case 0x457900u: goto label_457900;
        case 0x457904u: goto label_457904;
        case 0x457908u: goto label_457908;
        case 0x45790cu: goto label_45790c;
        case 0x457910u: goto label_457910;
        case 0x457914u: goto label_457914;
        case 0x457918u: goto label_457918;
        case 0x45791cu: goto label_45791c;
        case 0x457920u: goto label_457920;
        case 0x457924u: goto label_457924;
        case 0x457928u: goto label_457928;
        case 0x45792cu: goto label_45792c;
        case 0x457930u: goto label_457930;
        case 0x457934u: goto label_457934;
        case 0x457938u: goto label_457938;
        case 0x45793cu: goto label_45793c;
        case 0x457940u: goto label_457940;
        case 0x457944u: goto label_457944;
        case 0x457948u: goto label_457948;
        case 0x45794cu: goto label_45794c;
        case 0x457950u: goto label_457950;
        case 0x457954u: goto label_457954;
        case 0x457958u: goto label_457958;
        case 0x45795cu: goto label_45795c;
        case 0x457960u: goto label_457960;
        case 0x457964u: goto label_457964;
        default: break;
    }

    ctx->pc = 0x4578d0u;

label_4578d0:
    // 0x4578d0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4578d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_4578d4:
    // 0x4578d4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x4578d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_4578d8:
    // 0x4578d8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4578d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_4578dc:
    // 0x4578dc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x4578dcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_4578e0:
    // 0x4578e0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4578e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_4578e4:
    // 0x4578e4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4578e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_4578e8:
    // 0x4578e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4578e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4578ec:
    // 0x4578ec: 0x8e62005c  lw          $v0, 0x5C($s3)
    ctx->pc = 0x4578ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
label_4578f0:
    // 0x4578f0: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
label_4578f4:
    if (ctx->pc == 0x4578F4u) {
        ctx->pc = 0x4578F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4578F0u;
        // 0x4578f4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4578F8u;
        goto label_4578f8;
    }
    ctx->pc = 0x4578F0u;
    {
        const bool branch_taken_0x4578f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4578F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4578F0u;
        // 0x4578f4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4578f0) {
            ctx->pc = 0x457948u;
            goto label_457948;
        }
    }
    ctx->pc = 0x4578F8u;
label_4578f8:
    // 0x4578f8: 0x26720040  addiu       $s2, $s3, 0x40
    ctx->pc = 0x4578f8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 64));
label_4578fc:
    // 0x4578fc: 0x8e51000c  lw          $s1, 0xC($s2)
    ctx->pc = 0x4578fcu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_457900:
    // 0x457900: 0x12200010  beqz        $s1, . + 4 + (0x10 << 2)
label_457904:
    if (ctx->pc == 0x457904u) {
        ctx->pc = 0x457904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457900u;
        // 0x457904: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457908u;
        goto label_457908;
    }
    ctx->pc = 0x457900u;
    {
        const bool branch_taken_0x457900 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x457904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457900u;
        // 0x457904: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x457900) {
            ctx->pc = 0x457944u;
            goto label_457944;
        }
    }
    ctx->pc = 0x457908u;
label_457908:
    // 0x457908: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x457908u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45790c:
    // 0x45790c: 0x0  nop
    ctx->pc = 0x45790cu;
    // NOP
label_457910:
    // 0x457910: 0xc117016  jal         func_45C058
label_457914:
    if (ctx->pc == 0x457914u) {
        ctx->pc = 0x457914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457910u;
        // 0x457914: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457918u;
        goto label_457918;
    }
    ctx->pc = 0x457910u;
    SET_GPR_U32(ctx, 31, 0x457918u);
    ctx->pc = 0x457914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x457910u;
    // 0x457914: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x457910u, 0x457918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x457918u;
label_457918:
    // 0x457918: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x457918u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_45791c:
    // 0x45791c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x45791cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_457920:
    // 0x457920: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x457920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_457924:
    // 0x457924: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x457924u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_457928:
    // 0x457928: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x457928u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_45792c:
    // 0x45792c: 0x60f809  jalr        $v1
label_457930:
    if (ctx->pc == 0x457930u) {
        ctx->pc = 0x457930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45792Cu;
        // 0x457930: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457934u;
        goto label_457934;
    }
    ctx->pc = 0x45792Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x457934u);
        ctx->pc = 0x457930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45792Cu;
        // 0x457930: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45792Cu, 0x457934u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x457934u;
label_457934:
    // 0x457934: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x457934u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_457938:
    // 0x457938: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
label_45793c:
    if (ctx->pc == 0x45793Cu) {
        ctx->pc = 0x45793Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457938u;
        // 0x45793c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457940u;
        goto label_457940;
    }
    ctx->pc = 0x457938u;
    {
        const bool branch_taken_0x457938 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x45793Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457938u;
        // 0x45793c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x457938) {
            ctx->pc = 0x457910u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_457910;
        }
    }
    ctx->pc = 0x457940u;
label_457940:
    // 0x457940: 0x8e62005c  lw          $v0, 0x5C($s3)
    ctx->pc = 0x457940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
label_457944:
    // 0x457944: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x457944u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_457948:
    // 0x457948: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x457948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_45794c:
    // 0x45794c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x45794cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_457950:
    // 0x457950: 0xae62005c  sw          $v0, 0x5C($s3)
    ctx->pc = 0x457950u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 92), GPR_U32(ctx, 2));
label_457954:
    // 0x457954: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x457954u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_457958:
    // 0x457958: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x457958u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45795c:
    // 0x45795c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45795cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_457960:
    // 0x457960: 0x3e00008  jr          $ra
label_457964:
    if (ctx->pc == 0x457964u) {
        ctx->pc = 0x457964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457960u;
        // 0x457964: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457968u;
        goto label_fallthrough_0x457960;
    }
    ctx->pc = 0x457960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x457964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457960u;
        // 0x457964: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x457960u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x457960:
    ctx->pc = 0x457968u;
}
