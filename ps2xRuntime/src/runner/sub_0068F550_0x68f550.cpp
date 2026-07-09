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

// Function: sub_0068F550
// Address: 0x68f550 - 0x68f628
void sub_0068F550_0x68f550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068F550_0x68f550");
#endif

    switch (ctx->pc) {
        case 0x68f5a0u: goto label_68f5a0;
        case 0x68f5acu: goto label_68f5ac;
        case 0x68f5bcu: goto label_68f5bc;
        case 0x68f5d0u: goto label_68f5d0;
        case 0x68f5d8u: goto label_68f5d8;
        case 0x68f5ecu: goto label_68f5ec;
        case 0x68f5f4u: goto label_68f5f4;
        case 0x68f5fcu: goto label_68f5fc;
        default: break;
    }

    ctx->pc = 0x68f550u;

    // 0x68f550: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x68f550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x68f554: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x68f554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x68f558: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x68f558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x68f55c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x68f55cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68f560: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x68f560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x68f564: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x68f564u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68f568: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x68f568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x68f56c: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x68f56cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68f570: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x68f570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x68f574: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x68f574u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68f578: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x68f578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x68f57c: 0x140a02d  daddu       $s4, $t2, $zero
    ctx->pc = 0x68f57cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68f580: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x68f580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x68f584: 0x160a82d  daddu       $s5, $t3, $zero
    ctx->pc = 0x68f584u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68f588: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68f588u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x68f58c: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x68f58cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x68f590: 0xa2400000  sb          $zero, 0x0($s2)
    ctx->pc = 0x68f590u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x68f594: 0xa2800000  sb          $zero, 0x0($s4)
    ctx->pc = 0x68f594u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x68f598: 0xc1b7f08  jal         func_6DFC20
    ctx->pc = 0x68F598u;
    SET_GPR_U32(ctx, 31, 0x68F5A0u);
    ctx->pc = 0x68F59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68F598u;
    // 0x68f59c: 0x8fb60080  lw          $s6, 0x80($sp) (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFC20u, 0x68F598u, 0x68F5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68F5A0u;
label_68f5a0:
    // 0x68f5a0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x68f5a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68f5a4: 0xc1a3b7c  jal         func_68EDF0
    ctx->pc = 0x68F5A4u;
    SET_GPR_U32(ctx, 31, 0x68F5ACu);
    ctx->pc = 0x68F5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68F5A4u;
    // 0x68f5a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68EDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68EDF0u, 0x68F5A4u, 0x68F5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68F5ACu;
label_68f5ac:
    // 0x68f5ac: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x68f5acu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x68f5b0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x68f5b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x68f5b4: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x68F5B4u;
    SET_GPR_U32(ctx, 31, 0x68F5BCu);
    ctx->pc = 0x68F5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68F5B4u;
    // 0x68f5b8: 0x26108708  addiu       $s0, $s0, -0x78F8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x68F5B4u, 0x68F5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68F5BCu;
label_68f5bc:
    // 0x68f5bc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x68f5bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68f5c0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x68f5c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68f5c4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x68f5c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68f5c8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x68F5C8u;
    SET_GPR_U32(ctx, 31, 0x68F5D0u);
    ctx->pc = 0x68F5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68F5C8u;
    // 0x68f5cc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x68F5C8u, 0x68F5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68F5D0u;
label_68f5d0:
    // 0x68f5d0: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x68F5D0u;
    SET_GPR_U32(ctx, 31, 0x68F5D8u);
    ctx->pc = 0x68F5D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68F5D0u;
    // 0x68f5d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x68F5D0u, 0x68F5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68F5D8u;
label_68f5d8:
    // 0x68f5d8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x68f5d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68f5dc: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x68f5dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68f5e0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x68f5e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68f5e4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x68F5E4u;
    SET_GPR_U32(ctx, 31, 0x68F5ECu);
    ctx->pc = 0x68F5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68F5E4u;
    // 0x68f5e8: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x68F5E4u, 0x68F5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68F5ECu;
label_68f5ec:
    // 0x68f5ec: 0xc1a39a2  jal         func_68E688
    ctx->pc = 0x68F5ECu;
    SET_GPR_U32(ctx, 31, 0x68F5F4u);
    ctx->pc = 0x68E688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68E688u, 0x68F5ECu, 0x68F5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68F5F4u;
label_68f5f4:
    // 0x68f5f4: 0xc1a398a  jal         func_68E628
    ctx->pc = 0x68F5F4u;
    SET_GPR_U32(ctx, 31, 0x68F5FCu);
    ctx->pc = 0x68F5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68F5F4u;
    // 0x68f5f8: 0xaec20000  sw          $v0, 0x0($s6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68E628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68E628u, 0x68F5F4u, 0x68F5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68F5FCu;
label_68f5fc:
    // 0x68f5fc: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x68f5fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x68f600: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x68f600u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x68f604: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x68f604u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x68f608: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x68f608u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x68f60c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x68f60cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x68f610: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x68f610u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x68f614: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x68f614u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68f618: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68f618u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68f61c: 0x3e00008  jr          $ra
    ctx->pc = 0x68F61Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68F620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F61Cu;
        // 0x68f620: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68F61Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68F624u;
    // 0x68f624: 0x0  nop
    ctx->pc = 0x68f624u;
    // NOP
}
