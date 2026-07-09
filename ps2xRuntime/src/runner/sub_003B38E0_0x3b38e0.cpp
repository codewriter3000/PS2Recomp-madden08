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

// Function: sub_003B38E0
// Address: 0x3b38e0 - 0x3b3a30
void sub_003B38E0_0x3b38e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B38E0_0x3b38e0");
#endif

    switch (ctx->pc) {
        case 0x3b38e0u: goto label_3b38e0;
        case 0x3b38e4u: goto label_3b38e4;
        case 0x3b38e8u: goto label_3b38e8;
        case 0x3b38ecu: goto label_3b38ec;
        case 0x3b38f0u: goto label_3b38f0;
        case 0x3b38f4u: goto label_3b38f4;
        case 0x3b38f8u: goto label_3b38f8;
        case 0x3b38fcu: goto label_3b38fc;
        case 0x3b3900u: goto label_3b3900;
        case 0x3b3904u: goto label_3b3904;
        case 0x3b3908u: goto label_3b3908;
        case 0x3b390cu: goto label_3b390c;
        case 0x3b3910u: goto label_3b3910;
        case 0x3b3914u: goto label_3b3914;
        case 0x3b3918u: goto label_3b3918;
        case 0x3b391cu: goto label_3b391c;
        case 0x3b3920u: goto label_3b3920;
        case 0x3b3924u: goto label_3b3924;
        case 0x3b3928u: goto label_3b3928;
        case 0x3b392cu: goto label_3b392c;
        case 0x3b3930u: goto label_3b3930;
        case 0x3b3934u: goto label_3b3934;
        case 0x3b3938u: goto label_3b3938;
        case 0x3b393cu: goto label_3b393c;
        case 0x3b3940u: goto label_3b3940;
        case 0x3b3944u: goto label_3b3944;
        case 0x3b3948u: goto label_3b3948;
        case 0x3b394cu: goto label_3b394c;
        case 0x3b3950u: goto label_3b3950;
        case 0x3b3954u: goto label_3b3954;
        case 0x3b3958u: goto label_3b3958;
        case 0x3b395cu: goto label_3b395c;
        case 0x3b3960u: goto label_3b3960;
        case 0x3b3964u: goto label_3b3964;
        case 0x3b3968u: goto label_3b3968;
        case 0x3b396cu: goto label_3b396c;
        case 0x3b3970u: goto label_3b3970;
        case 0x3b3974u: goto label_3b3974;
        case 0x3b3978u: goto label_3b3978;
        case 0x3b397cu: goto label_3b397c;
        case 0x3b3980u: goto label_3b3980;
        case 0x3b3984u: goto label_3b3984;
        case 0x3b3988u: goto label_3b3988;
        case 0x3b398cu: goto label_3b398c;
        case 0x3b3990u: goto label_3b3990;
        case 0x3b3994u: goto label_3b3994;
        case 0x3b3998u: goto label_3b3998;
        case 0x3b399cu: goto label_3b399c;
        case 0x3b39a0u: goto label_3b39a0;
        case 0x3b39a4u: goto label_3b39a4;
        case 0x3b39a8u: goto label_3b39a8;
        case 0x3b39acu: goto label_3b39ac;
        case 0x3b39b0u: goto label_3b39b0;
        case 0x3b39b4u: goto label_3b39b4;
        case 0x3b39b8u: goto label_3b39b8;
        case 0x3b39bcu: goto label_3b39bc;
        case 0x3b39c0u: goto label_3b39c0;
        case 0x3b39c4u: goto label_3b39c4;
        case 0x3b39c8u: goto label_3b39c8;
        case 0x3b39ccu: goto label_3b39cc;
        case 0x3b39d0u: goto label_3b39d0;
        case 0x3b39d4u: goto label_3b39d4;
        case 0x3b39d8u: goto label_3b39d8;
        case 0x3b39dcu: goto label_3b39dc;
        case 0x3b39e0u: goto label_3b39e0;
        case 0x3b39e4u: goto label_3b39e4;
        case 0x3b39e8u: goto label_3b39e8;
        case 0x3b39ecu: goto label_3b39ec;
        case 0x3b39f0u: goto label_3b39f0;
        case 0x3b39f4u: goto label_3b39f4;
        case 0x3b39f8u: goto label_3b39f8;
        case 0x3b39fcu: goto label_3b39fc;
        case 0x3b3a00u: goto label_3b3a00;
        case 0x3b3a04u: goto label_3b3a04;
        case 0x3b3a08u: goto label_3b3a08;
        case 0x3b3a0cu: goto label_3b3a0c;
        case 0x3b3a10u: goto label_3b3a10;
        case 0x3b3a14u: goto label_3b3a14;
        case 0x3b3a18u: goto label_3b3a18;
        case 0x3b3a1cu: goto label_3b3a1c;
        case 0x3b3a20u: goto label_3b3a20;
        case 0x3b3a24u: goto label_3b3a24;
        case 0x3b3a28u: goto label_3b3a28;
        case 0x3b3a2cu: goto label_3b3a2c;
        default: break;
    }

    ctx->pc = 0x3b38e0u;

label_3b38e0:
    // 0x3b38e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b38e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3b38e4:
    // 0x3b38e4: 0x8f8645c8  lw          $a2, 0x45C8($gp)
    ctx->pc = 0x3b38e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17864)));
label_3b38e8:
    // 0x3b38e8: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_3b38ec:
    if (ctx->pc == 0x3B38ECu) {
        ctx->pc = 0x3B38ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B38E8u;
        // 0x3b38ec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B38F0u;
        goto label_3b38f0;
    }
    ctx->pc = 0x3B38E8u;
    {
        const bool branch_taken_0x3b38e8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B38ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B38E8u;
        // 0x3b38ec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b38e8) {
            ctx->pc = 0x3B3908u;
            goto label_3b3908;
        }
    }
    ctx->pc = 0x3B38F0u;
label_3b38f0:
    // 0x3b38f0: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3b38f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3b38f4:
    // 0x3b38f4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x3b38f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3b38f8:
    // 0x3b38f8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3b38f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3b38fc:
    // 0x3b38fc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3b38fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3b3900:
    // 0x3b3900: 0x60f809  jalr        $v1
label_3b3904:
    if (ctx->pc == 0x3B3904u) {
        ctx->pc = 0x3B3904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3900u;
        // 0x3b3904: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3908u;
        goto label_3b3908;
    }
    ctx->pc = 0x3B3900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B3908u);
        ctx->pc = 0x3B3904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3900u;
        // 0x3b3904: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B3900u, 0x3B3908u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B3908u;
label_3b3908:
    // 0x3b3908: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b3908u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b390c:
    // 0x3b390c: 0x3e00008  jr          $ra
label_3b3910:
    if (ctx->pc == 0x3B3910u) {
        ctx->pc = 0x3B3910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B390Cu;
        // 0x3b3910: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3914u;
        goto label_3b3914;
    }
    ctx->pc = 0x3B390Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B3910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B390Cu;
        // 0x3b3910: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B390Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B3914u;
label_3b3914:
    // 0x3b3914: 0x0  nop
    ctx->pc = 0x3b3914u;
    // NOP
label_3b3918:
    // 0x3b3918: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b3918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3b391c:
    // 0x3b391c: 0x28a50005  slti        $a1, $a1, 0x5
    ctx->pc = 0x3b391cu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)5) ? 1 : 0);
label_3b3920:
    // 0x3b3920: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b3920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3b3924:
    // 0x3b3924: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b3924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b3928:
    // 0x3b3928: 0x14a00008  bnez        $a1, . + 4 + (0x8 << 2)
label_3b392c:
    if (ctx->pc == 0x3B392Cu) {
        ctx->pc = 0x3B392Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3928u;
        // 0x3b392c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3930u;
        goto label_3b3930;
    }
    ctx->pc = 0x3B3928u;
    {
        const bool branch_taken_0x3b3928 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B392Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3928u;
        // 0x3b392c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3928) {
            ctx->pc = 0x3B394Cu;
            goto label_3b394c;
        }
    }
    ctx->pc = 0x3B3930u;
label_3b3930:
    // 0x3b3930: 0x28c20005  slti        $v0, $a2, 0x5
    ctx->pc = 0x3b3930u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)5) ? 1 : 0);
label_3b3934:
    // 0x3b3934: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
label_3b3938:
    if (ctx->pc == 0x3B3938u) {
        ctx->pc = 0x3B3938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3934u;
        // 0x3b3938: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B393Cu;
        goto label_3b393c;
    }
    ctx->pc = 0x3B3934u;
    {
        const bool branch_taken_0x3b3934 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b3934) {
            ctx->pc = 0x3B3938u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B3934u;
            // 0x3b3938: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B3950u;
            goto label_3b3950;
        }
    }
    ctx->pc = 0x3B393Cu;
label_3b393c:
    // 0x3b393c: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3b393cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3b3940:
    // 0x3b3940: 0xc115d5a  jal         func_457568
label_3b3944:
    if (ctx->pc == 0x3B3944u) {
        ctx->pc = 0x3B3944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3940u;
        // 0x3b3944: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3948u;
        goto label_3b3948;
    }
    ctx->pc = 0x3B3940u;
    SET_GPR_U32(ctx, 31, 0x3B3948u);
    ctx->pc = 0x3B3944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3940u;
    // 0x3b3944: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3B3940u, 0x3B3948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3948u;
label_3b3948:
    // 0x3b3948: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x3b3948u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_3b394c:
    // 0x3b394c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b394cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b3950:
    // 0x3b3950: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b3950u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b3954:
    // 0x3b3954: 0x3e00008  jr          $ra
label_3b3958:
    if (ctx->pc == 0x3B3958u) {
        ctx->pc = 0x3B3958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3954u;
        // 0x3b3958: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B395Cu;
        goto label_3b395c;
    }
    ctx->pc = 0x3B3954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B3958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3954u;
        // 0x3b3958: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B3954u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B395Cu;
label_3b395c:
    // 0x3b395c: 0x0  nop
    ctx->pc = 0x3b395cu;
    // NOP
label_3b3960:
    // 0x3b3960: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b3960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3b3964:
    // 0x3b3964: 0x28a20005  slti        $v0, $a1, 0x5
    ctx->pc = 0x3b3964u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)5) ? 1 : 0);
label_3b3968:
    // 0x3b3968: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b3968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3b396c:
    // 0x3b396c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b396cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3b3970:
    // 0x3b3970: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3b3970u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b3974:
    // 0x3b3974: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
label_3b3978:
    if (ctx->pc == 0x3B3978u) {
        ctx->pc = 0x3B3978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3974u;
        // 0x3b3978: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B397Cu;
        goto label_3b397c;
    }
    ctx->pc = 0x3B3974u;
    {
        const bool branch_taken_0x3b3974 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B3978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3974u;
        // 0x3b3978: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3974) {
            ctx->pc = 0x3B39D8u;
            goto label_3b39d8;
        }
    }
    ctx->pc = 0x3B397Cu;
label_3b397c:
    // 0x3b397c: 0x28c20005  slti        $v0, $a2, 0x5
    ctx->pc = 0x3b397cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)5) ? 1 : 0);
label_3b3980:
    // 0x3b3980: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
label_3b3984:
    if (ctx->pc == 0x3B3984u) {
        ctx->pc = 0x3B3984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3980u;
        // 0x3b3984: 0x28a20006  slti        $v0, $a1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3988u;
        goto label_3b3988;
    }
    ctx->pc = 0x3B3980u;
    {
        const bool branch_taken_0x3b3980 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B3984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3980u;
        // 0x3b3984: 0x28a20006  slti        $v0, $a1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3980) {
            ctx->pc = 0x3B39DCu;
            goto label_3b39dc;
        }
    }
    ctx->pc = 0x3B3988u;
label_3b3988:
    // 0x3b3988: 0xc117a02  jal         func_45E808
label_3b398c:
    if (ctx->pc == 0x3B398Cu) {
        ctx->pc = 0x3B3990u;
        goto label_3b3990;
    }
    ctx->pc = 0x3B3988u;
    SET_GPR_U32(ctx, 31, 0x3B3990u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3B3988u, 0x3B3990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3990u;
label_3b3990:
    // 0x3b3990: 0xc117170  jal         func_45C5C0
label_3b3994:
    if (ctx->pc == 0x3B3994u) {
        ctx->pc = 0x3B3994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3990u;
        // 0x3b3994: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3998u;
        goto label_3b3998;
    }
    ctx->pc = 0x3B3990u;
    SET_GPR_U32(ctx, 31, 0x3B3998u);
    ctx->pc = 0x3B3994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3990u;
    // 0x3b3994: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3B3990u, 0x3B3998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3998u;
label_3b3998:
    // 0x3b3998: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3b3998u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b399c:
    // 0x3b399c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3b399cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b39a0:
    // 0x3b39a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b39a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b39a4:
    // 0x3b39a4: 0xc115ce6  jal         func_457398
label_3b39a8:
    if (ctx->pc == 0x3B39A8u) {
        ctx->pc = 0x3B39A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B39A4u;
        // 0x3b39a8: 0x240402e0  addiu       $a0, $zero, 0x2E0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 736));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B39ACu;
        goto label_3b39ac;
    }
    ctx->pc = 0x3B39A4u;
    SET_GPR_U32(ctx, 31, 0x3B39ACu);
    ctx->pc = 0x3B39A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B39A4u;
    // 0x3b39a8: 0x240402e0  addiu       $a0, $zero, 0x2E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3B39A4u, 0x3B39ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B39ACu;
label_3b39ac:
    // 0x3b39ac: 0xc0ed328  jal         func_3B4CA0
label_3b39b0:
    if (ctx->pc == 0x3B39B0u) {
        ctx->pc = 0x3B39B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B39ACu;
        // 0x3b39b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B39B4u;
        goto label_3b39b4;
    }
    ctx->pc = 0x3B39ACu;
    SET_GPR_U32(ctx, 31, 0x3B39B4u);
    ctx->pc = 0x3B39B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B39ACu;
    // 0x3b39b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B4CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B4CA0u, 0x3B39ACu, 0x3B39B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B39B4u;
label_3b39b4:
    // 0x3b39b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3b39b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3b39b8:
    // 0x3b39b8: 0xc117a4c  jal         func_45E930
label_3b39bc:
    if (ctx->pc == 0x3B39BCu) {
        ctx->pc = 0x3B39BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B39B8u;
        // 0x3b39bc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B39C0u;
        goto label_3b39c0;
    }
    ctx->pc = 0x3B39B8u;
    SET_GPR_U32(ctx, 31, 0x3B39C0u);
    ctx->pc = 0x3B39BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B39B8u;
    // 0x3b39bc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3B39B8u, 0x3B39C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B39C0u;
label_3b39c0:
    // 0x3b39c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b39c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b39c4:
    // 0x3b39c4: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x3b39c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_3b39c8:
    // 0x3b39c8: 0xc115d5a  jal         func_457568
label_3b39cc:
    if (ctx->pc == 0x3B39CCu) {
        ctx->pc = 0x3B39CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B39C8u;
        // 0x3b39cc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B39D0u;
        goto label_3b39d0;
    }
    ctx->pc = 0x3B39C8u;
    SET_GPR_U32(ctx, 31, 0x3B39D0u);
    ctx->pc = 0x3B39CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B39C8u;
    // 0x3b39cc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3B39C8u, 0x3B39D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B39D0u;
label_3b39d0:
    // 0x3b39d0: 0x10000011  b           . + 4 + (0x11 << 2)
label_3b39d4:
    if (ctx->pc == 0x3B39D4u) {
        ctx->pc = 0x3B39D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B39D0u;
        // 0x3b39d4: 0xae30000c  sw          $s0, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B39D8u;
        goto label_3b39d8;
    }
    ctx->pc = 0x3B39D0u;
    {
        const bool branch_taken_0x3b39d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B39D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B39D0u;
        // 0x3b39d4: 0xae30000c  sw          $s0, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b39d0) {
            ctx->pc = 0x3B3A18u;
            goto label_3b3a18;
        }
    }
    ctx->pc = 0x3B39D8u;
label_3b39d8:
    // 0x3b39d8: 0x28a20006  slti        $v0, $a1, 0x6
    ctx->pc = 0x3b39d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)6) ? 1 : 0);
label_3b39dc:
    // 0x3b39dc: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_3b39e0:
    if (ctx->pc == 0x3B39E0u) {
        ctx->pc = 0x3B39E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B39DCu;
        // 0x3b39e0: 0x28c20006  slti        $v0, $a2, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B39E4u;
        goto label_3b39e4;
    }
    ctx->pc = 0x3B39DCu;
    {
        const bool branch_taken_0x3b39dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B39E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B39DCu;
        // 0x3b39e0: 0x28c20006  slti        $v0, $a2, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b39dc) {
            ctx->pc = 0x3B3A18u;
            goto label_3b3a18;
        }
    }
    ctx->pc = 0x3B39E4u;
label_3b39e4:
    // 0x3b39e4: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_3b39e8:
    if (ctx->pc == 0x3B39E8u) {
        ctx->pc = 0x3B39E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B39E4u;
        // 0x3b39e8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B39ECu;
        goto label_3b39ec;
    }
    ctx->pc = 0x3B39E4u;
    {
        const bool branch_taken_0x3b39e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B39E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B39E4u;
        // 0x3b39e8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b39e4) {
            ctx->pc = 0x3B3A1Cu;
            goto label_3b3a1c;
        }
    }
    ctx->pc = 0x3B39ECu;
label_3b39ec:
    // 0x3b39ec: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x3b39ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3b39f0:
    // 0x3b39f0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3b39f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3b39f4:
    // 0x3b39f4: 0x3c057365  lui         $a1, 0x7365
    ctx->pc = 0x3b39f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29541 << 16));
label_3b39f8:
    // 0x3b39f8: 0x24c61d40  addiu       $a2, $a2, 0x1D40
    ctx->pc = 0x3b39f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7488));
label_3b39fc:
    // 0x3b39fc: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x3b39fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_3b3a00:
    // 0x3b3a00: 0x34a56c65  ori         $a1, $a1, 0x6C65
    ctx->pc = 0x3b3a00u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27749);
label_3b3a04:
    // 0x3b3a04: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3b3a04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b3a08:
    // 0x3b3a08: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3b3a08u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b3a0c:
    // 0x3b3a0c: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x3b3a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
label_3b3a10:
    // 0x3b3a10: 0xc0f5786  jal         func_3D5E18
label_3b3a14:
    if (ctx->pc == 0x3B3A14u) {
        ctx->pc = 0x3B3A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3A10u;
        // 0x3b3a14: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3A18u;
        goto label_3b3a18;
    }
    ctx->pc = 0x3B3A10u;
    SET_GPR_U32(ctx, 31, 0x3B3A18u);
    ctx->pc = 0x3B3A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3A10u;
    // 0x3b3a14: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5E18u, 0x3B3A10u, 0x3B3A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3A18u;
label_3b3a18:
    // 0x3b3a18: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b3a18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b3a1c:
    // 0x3b3a1c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b3a1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b3a20:
    // 0x3b3a20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b3a20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b3a24:
    // 0x3b3a24: 0x3e00008  jr          $ra
label_3b3a28:
    if (ctx->pc == 0x3B3A28u) {
        ctx->pc = 0x3B3A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3A24u;
        // 0x3b3a28: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3A2Cu;
        goto label_3b3a2c;
    }
    ctx->pc = 0x3B3A24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B3A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3A24u;
        // 0x3b3a28: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B3A24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B3A2Cu;
label_3b3a2c:
    // 0x3b3a2c: 0x0  nop
    ctx->pc = 0x3b3a2cu;
    // NOP
}
