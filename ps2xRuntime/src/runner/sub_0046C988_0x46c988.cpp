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

// Function: sub_0046C988
// Address: 0x46c988 - 0x46ca68
void sub_0046C988_0x46c988(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046C988_0x46c988");
#endif

    switch (ctx->pc) {
        case 0x46c9ccu: goto label_46c9cc;
        case 0x46c9e4u: goto label_46c9e4;
        case 0x46c9f4u: goto label_46c9f4;
        case 0x46ca04u: goto label_46ca04;
        case 0x46ca0cu: goto label_46ca0c;
        case 0x46ca34u: goto label_46ca34;
        case 0x46ca48u: goto label_46ca48;
        default: break;
    }

    ctx->pc = 0x46c988u;

    // 0x46c988: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x46c988u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x46c98c: 0x24020034  addiu       $v0, $zero, 0x34
    ctx->pc = 0x46c98cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x46c990: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x46c990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x46c994: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x46c994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x46c998: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x46c998u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46c99c: 0x2028818  mult        $s1, $s0, $v0
    ctx->pc = 0x46c99cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x46c9a0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x46c9a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x46c9a4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x46c9a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x46c9a8: 0x3c130091  lui         $s3, 0x91
    ctx->pc = 0x46c9a8u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)145 << 16));
    // 0x46c9ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46c9acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46c9b0: 0x26723590  addiu       $s2, $s3, 0x3590
    ctx->pc = 0x46c9b0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 13712));
    // 0x46c9b4: 0x2511021  addu        $v0, $s2, $s1
    ctx->pc = 0x46c9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x46c9b8: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x46c9b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x46c9bc: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x46C9BCu;
    {
        const bool branch_taken_0x46c9bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x46c9bc) {
            ctx->pc = 0x46C9C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x46C9BCu;
            // 0x46c9c0: 0x8c430010  lw          $v1, 0x10($v0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x46C9D4u;
            goto label_46c9d4;
        }
    }
    ctx->pc = 0x46C9C4u;
    // 0x46c9c4: 0xc11b19a  jal         func_46C668
    ctx->pc = 0x46C9C4u;
    SET_GPR_U32(ctx, 31, 0x46C9CCu);
    ctx->pc = 0x46C668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C668u, 0x46C9C4u, 0x46C9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46C9CCu;
label_46c9cc:
    // 0x46c9cc: 0x2511021  addu        $v0, $s2, $s1
    ctx->pc = 0x46c9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x46c9d0: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x46c9d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_46c9d4:
    // 0x46c9d4: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x46C9D4u;
    {
        const bool branch_taken_0x46c9d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x46c9d4) {
            ctx->pc = 0x46C9D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x46C9D4u;
            // 0x46c9d8: 0x2650000c  addiu       $s0, $s2, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x46C9E8u;
            goto label_46c9e8;
        }
    }
    ctx->pc = 0x46C9DCu;
    // 0x46c9dc: 0xc11b14c  jal         func_46C530
    ctx->pc = 0x46C9DCu;
    SET_GPR_U32(ctx, 31, 0x46C9E4u);
    ctx->pc = 0x46C9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46C9DCu;
    // 0x46c9e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C530u, 0x46C9DCu, 0x46C9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46C9E4u;
label_46c9e4:
    // 0x46c9e4: 0x2650000c  addiu       $s0, $s2, 0xC
    ctx->pc = 0x46c9e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
label_46c9e8:
    // 0x46c9e8: 0x2308021  addu        $s0, $s1, $s0
    ctx->pc = 0x46c9e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x46c9ec: 0xc2065e4  jal         func_819790
    ctx->pc = 0x46C9ECu;
    SET_GPR_U32(ctx, 31, 0x46C9F4u);
    ctx->pc = 0x46C9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46C9ECu;
    // 0x46c9f0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819790u, 0x46C9ECu, 0x46C9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46C9F4u;
label_46c9f4:
    // 0x46c9f4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x46c9f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x46c9f8: 0x3c050047  lui         $a1, 0x47
    ctx->pc = 0x46c9f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)71 << 16));
    // 0x46c9fc: 0xc1fd222  jal         func_7F4888
    ctx->pc = 0x46C9FCu;
    SET_GPR_U32(ctx, 31, 0x46CA04u);
    ctx->pc = 0x46CA00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46C9FCu;
    // 0x46ca00: 0x24a5c388  addiu       $a1, $a1, -0x3C78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4888u, 0x46C9FCu, 0x46CA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46CA04u;
label_46ca04:
    // 0x46ca04: 0xc1fd1de  jal         func_7F4778
    ctx->pc = 0x46CA04u;
    SET_GPR_U32(ctx, 31, 0x46CA0Cu);
    ctx->pc = 0x46CA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46CA04u;
    // 0x46ca08: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4778u, 0x46CA04u, 0x46CA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46CA0Cu;
label_46ca0c:
    // 0x46ca0c: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x46ca0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x46ca10: 0x8e623590  lw          $v0, 0x3590($s3)
    ctx->pc = 0x46ca10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 13712)));
    // 0x46ca14: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x46ca14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x46ca18: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x46ca18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x46ca1c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x46ca1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x46ca20: 0xae623590  sw          $v0, 0x3590($s3)
    ctx->pc = 0x46ca20u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 13712), GPR_U32(ctx, 2));
    // 0x46ca24: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x46CA24u;
    {
        const bool branch_taken_0x46ca24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x46CA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46CA24u;
        // 0x46ca28: 0xae430004  sw          $v1, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46ca24) {
            ctx->pc = 0x46CA34u;
            goto label_46ca34;
        }
    }
    ctx->pc = 0x46CA2Cu;
    // 0x46ca2c: 0xc1d32ca  jal         func_74CB28
    ctx->pc = 0x46CA2Cu;
    SET_GPR_U32(ctx, 31, 0x46CA34u);
    ctx->pc = 0x74CB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74CB28u, 0x46CA2Cu, 0x46CA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46CA34u;
label_46ca34:
    // 0x46ca34: 0x8e623590  lw          $v0, 0x3590($s3)
    ctx->pc = 0x46ca34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 13712)));
    // 0x46ca38: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x46CA38u;
    {
        const bool branch_taken_0x46ca38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x46CA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46CA38u;
        // 0x46ca3c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46ca38) {
            ctx->pc = 0x46CA4Cu;
            goto label_46ca4c;
        }
    }
    ctx->pc = 0x46CA40u;
    // 0x46ca40: 0xc1dabb2  jal         func_76AEC8
    ctx->pc = 0x46CA40u;
    SET_GPR_U32(ctx, 31, 0x46CA48u);
    ctx->pc = 0x46CA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46CA40u;
    // 0x46ca44: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76AEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76AEC8u, 0x46CA40u, 0x46CA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46CA48u;
label_46ca48:
    // 0x46ca48: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x46ca48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_46ca4c:
    // 0x46ca4c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x46ca4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x46ca50: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x46ca50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x46ca54: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x46ca54u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46ca58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46ca58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46ca5c: 0x3e00008  jr          $ra
    ctx->pc = 0x46CA5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46CA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46CA5Cu;
        // 0x46ca60: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46CA5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46CA64u;
    // 0x46ca64: 0x0  nop
    ctx->pc = 0x46ca64u;
    // NOP
}
