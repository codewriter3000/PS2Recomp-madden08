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

// Function: sub_007B3948
// Address: 0x7b3948 - 0x7b39f0
void sub_007B3948_0x7b3948(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B3948_0x7b3948");
#endif

    switch (ctx->pc) {
        case 0x7b3948u: goto label_7b3948;
        case 0x7b394cu: goto label_7b394c;
        case 0x7b3950u: goto label_7b3950;
        case 0x7b3954u: goto label_7b3954;
        case 0x7b3958u: goto label_7b3958;
        case 0x7b395cu: goto label_7b395c;
        case 0x7b3960u: goto label_7b3960;
        case 0x7b3964u: goto label_7b3964;
        case 0x7b3968u: goto label_7b3968;
        case 0x7b396cu: goto label_7b396c;
        case 0x7b3970u: goto label_7b3970;
        case 0x7b3974u: goto label_7b3974;
        case 0x7b3978u: goto label_7b3978;
        case 0x7b397cu: goto label_7b397c;
        case 0x7b3980u: goto label_7b3980;
        case 0x7b3984u: goto label_7b3984;
        case 0x7b3988u: goto label_7b3988;
        case 0x7b398cu: goto label_7b398c;
        case 0x7b3990u: goto label_7b3990;
        case 0x7b3994u: goto label_7b3994;
        case 0x7b3998u: goto label_7b3998;
        case 0x7b399cu: goto label_7b399c;
        case 0x7b39a0u: goto label_7b39a0;
        case 0x7b39a4u: goto label_7b39a4;
        case 0x7b39a8u: goto label_7b39a8;
        case 0x7b39acu: goto label_7b39ac;
        case 0x7b39b0u: goto label_7b39b0;
        case 0x7b39b4u: goto label_7b39b4;
        case 0x7b39b8u: goto label_7b39b8;
        case 0x7b39bcu: goto label_7b39bc;
        case 0x7b39c0u: goto label_7b39c0;
        case 0x7b39c4u: goto label_7b39c4;
        case 0x7b39c8u: goto label_7b39c8;
        case 0x7b39ccu: goto label_7b39cc;
        case 0x7b39d0u: goto label_7b39d0;
        case 0x7b39d4u: goto label_7b39d4;
        case 0x7b39d8u: goto label_7b39d8;
        case 0x7b39dcu: goto label_7b39dc;
        case 0x7b39e0u: goto label_7b39e0;
        case 0x7b39e4u: goto label_7b39e4;
        case 0x7b39e8u: goto label_7b39e8;
        case 0x7b39ecu: goto label_7b39ec;
        default: break;
    }

    ctx->pc = 0x7b3948u;

label_7b3948:
    // 0x7b3948: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7b3948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_7b394c:
    // 0x7b394c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7b394cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_7b3950:
    // 0x7b3950: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7b3950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_7b3954:
    // 0x7b3954: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7b3954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_7b3958:
    // 0x7b3958: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7b3958u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7b395c:
    // 0x7b395c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7b395cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_7b3960:
    // 0x7b3960: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b3960u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7b3964:
    // 0x7b3964: 0xc1ed1a6  jal         func_7B4698
label_7b3968:
    if (ctx->pc == 0x7B3968u) {
        ctx->pc = 0x7B3968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3964u;
        // 0x7b3968: 0x8e640014  lw          $a0, 0x14($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B396Cu;
        goto label_7b396c;
    }
    ctx->pc = 0x7B3964u;
    SET_GPR_U32(ctx, 31, 0x7B396Cu);
    ctx->pc = 0x7B3968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B3964u;
    // 0x7b3968: 0x8e640014  lw          $a0, 0x14($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B4698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B4698u, 0x7B3964u, 0x7B396Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B396Cu;
label_7b396c:
    // 0x7b396c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7b396cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7b3970:
    // 0x7b3970: 0x12400016  beqz        $s2, . + 4 + (0x16 << 2)
label_7b3974:
    if (ctx->pc == 0x7B3974u) {
        ctx->pc = 0x7B3974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3970u;
        // 0x7b3974: 0x24110030  addiu       $s1, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B3978u;
        goto label_7b3978;
    }
    ctx->pc = 0x7B3970u;
    {
        const bool branch_taken_0x7b3970 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B3974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3970u;
        // 0x7b3974: 0x24110030  addiu       $s1, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b3970) {
            ctx->pc = 0x7B39CCu;
            goto label_7b39cc;
        }
    }
    ctx->pc = 0x7B3978u;
label_7b3978:
    // 0x7b3978: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x7b3978u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_7b397c:
    // 0x7b397c: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7b397cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_7b3980:
    // 0x7b3980: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7b3980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7b3984:
    // 0x7b3984: 0x711818  mult        $v1, $v1, $s1
    ctx->pc = 0x7b3984u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_7b3988:
    // 0x7b3988: 0x24422ae8  addiu       $v0, $v0, 0x2AE8
    ctx->pc = 0x7b3988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10984));
label_7b398c:
    // 0x7b398c: 0x24500028  addiu       $s0, $v0, 0x28
    ctx->pc = 0x7b398cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
label_7b3990:
    // 0x7b3990: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7b3990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7b3994:
    // 0x7b3994: 0x703821  addu        $a3, $v1, $s0
    ctx->pc = 0x7b3994u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_7b3998:
    // 0x7b3998: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x7b3998u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_7b399c:
    // 0x7b399c: 0xc0f809  jalr        $a2
label_7b39a0:
    if (ctx->pc == 0x7B39A0u) {
        ctx->pc = 0x7B39A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B399Cu;
        // 0x7b39a0: 0x8ce50000  lw          $a1, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B39A4u;
        goto label_7b39a4;
    }
    ctx->pc = 0x7B399Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x7B39A4u);
        ctx->pc = 0x7B39A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B399Cu;
        // 0x7b39a0: 0x8ce50000  lw          $a1, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B399Cu, 0x7B39A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7B39A4u;
label_7b39a4:
    // 0x7b39a4: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x7b39a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7b39a8:
    // 0x7b39a8: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x7b39a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
label_7b39ac:
    // 0x7b39ac: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7b39acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_7b39b0:
    // 0x7b39b0: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x7b39b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_7b39b4:
    // 0x7b39b4: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x7b39b4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_7b39b8:
    // 0x7b39b8: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x7b39b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_7b39bc:
    // 0x7b39bc: 0x511818  mult        $v1, $v0, $s1
    ctx->pc = 0x7b39bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_7b39c0:
    // 0x7b39c0: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x7b39c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_7b39c4:
    // 0x7b39c4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7b39c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7b39c8:
    // 0x7b39c8: 0x2439021  addu        $s2, $s2, $v1
    ctx->pc = 0x7b39c8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
label_7b39cc:
    // 0x7b39cc: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x7b39ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7b39d0:
    // 0x7b39d0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7b39d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7b39d4:
    // 0x7b39d4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7b39d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7b39d8:
    // 0x7b39d8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7b39d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7b39dc:
    // 0x7b39dc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7b39dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7b39e0:
    // 0x7b39e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b39e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7b39e4:
    // 0x7b39e4: 0x3e00008  jr          $ra
label_7b39e8:
    if (ctx->pc == 0x7B39E8u) {
        ctx->pc = 0x7B39E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B39E4u;
        // 0x7b39e8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B39ECu;
        goto label_7b39ec;
    }
    ctx->pc = 0x7B39E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B39E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B39E4u;
        // 0x7b39e8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B39E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B39ECu;
label_7b39ec:
    // 0x7b39ec: 0x0  nop
    ctx->pc = 0x7b39ecu;
    // NOP
}
