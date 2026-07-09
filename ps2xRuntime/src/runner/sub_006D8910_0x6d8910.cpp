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

// Function: sub_006D8910
// Address: 0x6d8910 - 0x6d8998
void sub_006D8910_0x6d8910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D8910_0x6d8910");
#endif

    switch (ctx->pc) {
        case 0x6d8940u: goto label_6d8940;
        case 0x6d8948u: goto label_6d8948;
        case 0x6d8954u: goto label_6d8954;
        case 0x6d895cu: goto label_6d895c;
        case 0x6d8978u: goto label_6d8978;
        default: break;
    }

    ctx->pc = 0x6d8910u;

    // 0x6d8910: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6d8910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6d8914: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x6d8914u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x6d8918: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6d8918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6d891c: 0x42603  sra         $a0, $a0, 24
    ctx->pc = 0x6d891cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    // 0x6d8920: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6d8920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6d8924: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6d8924u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8928: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6d8928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x6d892c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6d892cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8930: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6d8930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6d8934: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6d8934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6d8938: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x6D8938u;
    SET_GPR_U32(ctx, 31, 0x6D8940u);
    ctx->pc = 0x6D893Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8938u;
    // 0x6d893c: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x6D8938u, 0x6D8940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8940u;
label_6d8940:
    // 0x6d8940: 0xc19bcf6  jal         func_66F3D8
    ctx->pc = 0x6D8940u;
    SET_GPR_U32(ctx, 31, 0x6D8948u);
    ctx->pc = 0x6D8944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8940u;
    // 0x6d8944: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F3D8u, 0x6D8940u, 0x6D8948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8948u;
label_6d8948:
    // 0x6d8948: 0x3c10008f  lui         $s0, 0x8F
    ctx->pc = 0x6d8948u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)143 << 16));
    // 0x6d894c: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x6D894Cu;
    SET_GPR_U32(ctx, 31, 0x6D8954u);
    ctx->pc = 0x6D8950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D894Cu;
    // 0x6d8950: 0x2610b190  addiu       $s0, $s0, -0x4E70 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294947216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x6D894Cu, 0x6D8954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8954u;
label_6d8954:
    // 0x6d8954: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x6D8954u;
    SET_GPR_U32(ctx, 31, 0x6D895Cu);
    ctx->pc = 0x6D8958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8954u;
    // 0x6d8958: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x6D8954u, 0x6D895Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D895Cu;
label_6d895c:
    // 0x6d895c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6d895cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8960: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x6d8960u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8964: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x6d8964u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8968: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x6d8968u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d896c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6d896cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8970: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D8970u;
    SET_GPR_U32(ctx, 31, 0x6D8978u);
    ctx->pc = 0x6D8974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8970u;
    // 0x6d8974: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D8970u, 0x6D8978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8978u;
label_6d8978:
    // 0x6d8978: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6d8978u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6d897c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6d897cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6d8980: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6d8980u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6d8984: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6d8984u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d8988: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d8988u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d898c: 0x3e00008  jr          $ra
    ctx->pc = 0x6D898Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D8990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D898Cu;
        // 0x6d8990: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D898Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D8994u;
    // 0x6d8994: 0x0  nop
    ctx->pc = 0x6d8994u;
    // NOP
}
