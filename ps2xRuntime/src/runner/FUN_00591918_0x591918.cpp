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

// Function: FUN_00591918
// Address: 0x591918 - 0x5919ec
void FUN_00591918_0x591918(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00591918_0x591918");
#endif

    switch (ctx->pc) {
        case 0x591968u: goto label_591968;
        case 0x59198cu: goto label_59198c;
        case 0x5919c0u: goto label_5919c0;
        default: break;
    }

    ctx->pc = 0x591918u;

    // 0x591918: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x591918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x59191c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x59191cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x591920: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x591920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x591924: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x591924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x591928: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x591928u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59192c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x59192cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x591930: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x591930u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x591934: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x591934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x591938: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x591938u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59193c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x59193cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x591940: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x591940u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x591944: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x591944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x591948: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x591948u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59194c: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x59194cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x591950: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x591950u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x591954: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x591954u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x591958: 0x24564a90  addiu       $s6, $v0, 0x4A90
    ctx->pc = 0x591958u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 19088));
    // 0x59195c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59195cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x591960: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x591960u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x591964: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x591964u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_591968:
    // 0x591968: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x591968u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x59196c: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x59196cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x591970: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x591970u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x591974: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x591974u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x591978: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x591978u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59197c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x59197cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x591980: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x591980u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x591984: 0xc1645dc  jal         func_591770
    ctx->pc = 0x591984u;
    SET_GPR_U32(ctx, 31, 0x59198Cu);
    ctx->pc = 0x591988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x591984u;
    // 0x591988: 0x2a0482d  daddu       $t1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x591770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x591770u, 0x591984u, 0x59198Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59198Cu;
label_59198c:
    // 0x59198c: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x59198cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x591990: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x591990u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x591994: 0x2e030009  sltiu       $v1, $s0, 0x9
    ctx->pc = 0x591994u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x591998: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x591998u;
    {
        const bool branch_taken_0x591998 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x59199Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591998u;
        // 0x59199c: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x591998) {
            ctx->pc = 0x591968u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_591968;
        }
    }
    ctx->pc = 0x5919A0u;
    // 0x5919a0: 0x8f8496a8  lw          $a0, -0x6958($gp)
    ctx->pc = 0x5919a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940328)));
    // 0x5919a4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x5919a4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x5919a8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5919a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5919ac: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x5919acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5919b0: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x5919b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5919b4: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x5919b4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5919b8: 0xc1645dc  jal         func_591770
    ctx->pc = 0x5919B8u;
    SET_GPR_U32(ctx, 31, 0x5919C0u);
    ctx->pc = 0x5919BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5919B8u;
    // 0x5919bc: 0x2a0482d  daddu       $t1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x591770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x591770u, 0x5919B8u, 0x5919C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5919C0u;
label_5919c0:
    // 0x5919c0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x5919c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5919c4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x5919c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5919c8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x5919c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5919cc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x5919ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5919d0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x5919d0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5919d4: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x5919d4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5919d8: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x5919d8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5919dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5919dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5919e0: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x5919e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5919e4: 0x3e00008  jr          $ra
    ctx->pc = 0x5919E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5919E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5919E4u;
        // 0x5919e8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5919E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5919ECu;
}
