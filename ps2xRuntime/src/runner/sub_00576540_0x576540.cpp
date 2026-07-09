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

// Function: sub_00576540
// Address: 0x576540 - 0x5766b8
void sub_00576540_0x576540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00576540_0x576540");
#endif

    switch (ctx->pc) {
        case 0x576574u: goto label_576574;
        case 0x576590u: goto label_576590;
        case 0x5765a0u: goto label_5765a0;
        case 0x5765b4u: goto label_5765b4;
        case 0x5765c8u: goto label_5765c8;
        case 0x5765e0u: goto label_5765e0;
        case 0x5765f4u: goto label_5765f4;
        case 0x576608u: goto label_576608;
        case 0x576628u: goto label_576628;
        case 0x576658u: goto label_576658;
        case 0x576670u: goto label_576670;
        case 0x57668cu: goto label_57668c;
        default: break;
    }

    ctx->pc = 0x576540u;

    // 0x576540: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x576540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x576544: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x576544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x576548: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x576548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x57654c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x57654cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576550: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x576550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x576554: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x576554u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576558: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x576558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x57655c: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x57655cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x576560: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x576560u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576564: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x576564u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x576568: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x576568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x57656c: 0xc15dcbc  jal         func_5772F0
    ctx->pc = 0x57656Cu;
    SET_GPR_U32(ctx, 31, 0x576574u);
    ctx->pc = 0x576570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57656Cu;
    // 0x576570: 0x92120001  lbu         $s2, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5772F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5772F0u, 0x57656Cu, 0x576574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x576574u;
label_576574:
    // 0x576574: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x576574u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x576578: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x576578u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x57657c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x57657cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576580: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x576580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576584: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x576584u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576588: 0xc15d390  jal         func_574E40
    ctx->pc = 0x576588u;
    SET_GPR_U32(ctx, 31, 0x576590u);
    ctx->pc = 0x57658Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x576588u;
    // 0x57658c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x574E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x574E40u, 0x576588u, 0x576590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x576590u;
label_576590:
    // 0x576590: 0x46140500  add.s       $f20, $f0, $f20
    ctx->pc = 0x576590u;
    ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x576594: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x576594u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576598: 0xc15d3a6  jal         func_574E98
    ctx->pc = 0x576598u;
    SET_GPR_U32(ctx, 31, 0x5765A0u);
    ctx->pc = 0x57659Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x576598u;
    // 0x57659c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x574E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x574E98u, 0x576598u, 0x5765A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5765A0u;
label_5765a0:
    // 0x5765a0: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x5765a0u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x5765a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5765a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5765a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5765a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5765ac: 0xc15d3bc  jal         func_574EF0
    ctx->pc = 0x5765ACu;
    SET_GPR_U32(ctx, 31, 0x5765B4u);
    ctx->pc = 0x5765B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5765ACu;
    // 0x5765b0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x574EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x574EF0u, 0x5765ACu, 0x5765B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5765B4u;
label_5765b4:
    // 0x5765b4: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x5765b4u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x5765b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5765b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5765bc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5765bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5765c0: 0xc15d3d4  jal         func_574F50
    ctx->pc = 0x5765C0u;
    SET_GPR_U32(ctx, 31, 0x5765C8u);
    ctx->pc = 0x5765C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5765C0u;
    // 0x5765c4: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x574F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x574F50u, 0x5765C0u, 0x5765C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5765C8u;
label_5765c8:
    // 0x5765c8: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x5765c8u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x5765cc: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x5765ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5765d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5765d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5765d4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5765d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5765d8: 0xc15d400  jal         func_575000
    ctx->pc = 0x5765D8u;
    SET_GPR_U32(ctx, 31, 0x5765E0u);
    ctx->pc = 0x5765DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5765D8u;
    // 0x5765dc: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x575000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x575000u, 0x5765D8u, 0x5765E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5765E0u;
label_5765e0:
    // 0x5765e0: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x5765e0u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x5765e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5765e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5765e8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5765e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5765ec: 0xc15d45c  jal         func_575170
    ctx->pc = 0x5765ECu;
    SET_GPR_U32(ctx, 31, 0x5765F4u);
    ctx->pc = 0x5765F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5765ECu;
    // 0x5765f0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x575170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x575170u, 0x5765ECu, 0x5765F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5765F4u;
label_5765f4:
    // 0x5765f4: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x5765f4u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x5765f8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5765f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5765fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5765fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576600: 0xc15d46c  jal         func_5751B0
    ctx->pc = 0x576600u;
    SET_GPR_U32(ctx, 31, 0x576608u);
    ctx->pc = 0x576604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x576600u;
    // 0x576604: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5751B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5751B0u, 0x576600u, 0x576608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x576608u;
label_576608:
    // 0x576608: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x576608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x57660c: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x57660cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x576610: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x576610u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x576614: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x576614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576618: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x576618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x57661c: 0xc44c0108  lwc1        $f12, 0x108($v0)
    ctx->pc = 0x57661cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x576620: 0xc186ba2  jal         func_61AE88
    ctx->pc = 0x576620u;
    SET_GPR_U32(ctx, 31, 0x576628u);
    ctx->pc = 0x576624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x576620u;
    // 0x576624: 0x460ca302  mul.s       $f12, $f20, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x61AE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61AE88u, 0x576620u, 0x576628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x576628u;
label_576628:
    // 0x576628: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x576628u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x57662c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x57662cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x576630: 0x46146036  c.le.s      $f12, $f20
    ctx->pc = 0x576630u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x576634: 0x0  nop
    ctx->pc = 0x576634u;
    // NOP
    // 0x576638: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x576638u;
    {
        const bool branch_taken_0x576638 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x576638) {
            ctx->pc = 0x57663Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x576638u;
            // 0x57663c: 0x46006006  mov.s       $f0, $f12 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[12]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x576650u;
            goto label_576650;
        }
    }
    ctx->pc = 0x576640u;
    // 0x576640: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x576640u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x576644: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x576644u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x576648: 0x0  nop
    ctx->pc = 0x576648u;
    // NOP
    // 0x57664c: 0x4600a029  min.s       $f0, $f20, $f0
    ctx->pc = 0x57664cu;
    ctx->f[0] = std::min(ctx->f[20], ctx->f[0]);
label_576650:
    // 0x576650: 0xc181624  jal         func_605890
    ctx->pc = 0x576650u;
    SET_GPR_U32(ctx, 31, 0x576658u);
    ctx->pc = 0x576654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x576650u;
    // 0x576654: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x576650u, 0x576658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x576658u;
label_576658:
    // 0x576658: 0x2c42001e  sltiu       $v0, $v0, 0x1E
    ctx->pc = 0x576658u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
    // 0x57665c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x57665Cu;
    {
        const bool branch_taken_0x57665c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x576660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57665Cu;
        // 0x576660: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57665c) {
            ctx->pc = 0x576668u;
            goto label_576668;
        }
    }
    ctx->pc = 0x576664u;
    // 0x576664: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x576664u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_576668:
    // 0x576668: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x576668u;
    SET_GPR_U32(ctx, 31, 0x576670u);
    ctx->pc = 0x57666Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x576668u;
    // 0x57666c: 0x24100008  addiu       $s0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x576668u, 0x576670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x576670u;
label_576670:
    // 0x576670: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x576670u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x576674: 0x0  nop
    ctx->pc = 0x576674u;
    // NOP
    // 0x576678: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x576678u;
    {
        const bool branch_taken_0x576678 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x576678) {
            ctx->pc = 0x57667Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x576678u;
            // 0x57667c: 0x24100007  addiu       $s0, $zero, 0x7 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x576680u;
            goto label_576680;
        }
    }
    ctx->pc = 0x576680u;
label_576680:
    // 0x576680: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x576680u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576684: 0xc14df54  jal         func_537D50
    ctx->pc = 0x576684u;
    SET_GPR_U32(ctx, 31, 0x57668Cu);
    ctx->pc = 0x576688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x576684u;
    // 0x576688: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x576684u, 0x57668Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57668Cu;
label_57668c:
    // 0x57668c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x57668cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576690: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x576690u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x576694: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x576694u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x576698: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x576698u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x57669c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x57669cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5766a0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x5766a0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5766a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5766a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5766a8: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x5766a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5766ac: 0x3e00008  jr          $ra
    ctx->pc = 0x5766ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5766B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5766ACu;
        // 0x5766b0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5766ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5766B4u;
    // 0x5766b4: 0x0  nop
    ctx->pc = 0x5766b4u;
    // NOP
}
