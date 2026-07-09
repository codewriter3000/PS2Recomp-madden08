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

// Function: sub_0041E5C0
// Address: 0x41e5c0 - 0x41e748
void sub_0041E5C0_0x41e5c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0041E5C0_0x41e5c0");
#endif

    switch (ctx->pc) {
        case 0x41e5fcu: goto label_41e5fc;
        case 0x41e60cu: goto label_41e60c;
        case 0x41e628u: goto label_41e628;
        case 0x41e658u: goto label_41e658;
        case 0x41e660u: goto label_41e660;
        case 0x41e674u: goto label_41e674;
        case 0x41e690u: goto label_41e690;
        case 0x41e698u: goto label_41e698;
        case 0x41e6e0u: goto label_41e6e0;
        case 0x41e704u: goto label_41e704;
        case 0x41e714u: goto label_41e714;
        default: break;
    }

    ctx->pc = 0x41e5c0u;

    // 0x41e5c0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x41e5c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x41e5c4: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x41e5c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x41e5c8: 0x3c100011  lui         $s0, 0x11
    ctx->pc = 0x41e5c8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
    // 0x41e5cc: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x41e5ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x41e5d0: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x41e5d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x41e5d4: 0x26109080  addiu       $s0, $s0, -0x6F80
    ctx->pc = 0x41e5d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294938752));
    // 0x41e5d8: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x41e5d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x41e5dc: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x41e5dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x41e5e0: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x41e5e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x41e5e4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x41e5e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x41e5e8: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x41e5e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x41e5ec: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x41e5ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x41e5f0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x41e5f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x41e5f4: 0xc1059ca  jal         func_416728
    ctx->pc = 0x41E5F4u;
    SET_GPR_U32(ctx, 31, 0x41E5FCu);
    ctx->pc = 0x41E5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E5F4u;
    // 0x41e5f8: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x41E5F4u, 0x41E5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E5FCu;
label_41e5fc:
    // 0x41e5fc: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x41e5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x41e600: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x41e600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x41e604: 0xc1059ca  jal         func_416728
    ctx->pc = 0x41E604u;
    SET_GPR_U32(ctx, 31, 0x41E60Cu);
    ctx->pc = 0x41E608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E604u;
    // 0x41e608: 0x8c5e0004  lw          $fp, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x41E604u, 0x41E60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E60Cu;
label_41e60c:
    // 0x41e60c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x41e60cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x41e610: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x41e610u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x41e614: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x41e614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x41e618: 0x24633900  addiu       $v1, $v1, 0x3900
    ctx->pc = 0x41e618u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14592));
    // 0x41e61c: 0x8c540000  lw          $s4, 0x0($v0)
    ctx->pc = 0x41e61cu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x41e620: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x41e620u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x41e624: 0x24630014  addiu       $v1, $v1, 0x14
    ctx->pc = 0x41e624u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20));
label_41e628:
    // 0x41e628: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x41e628u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x41e62c: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x41e62cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x41e630: 0x0  nop
    ctx->pc = 0x41e630u;
    // NOP
    // 0x41e634: 0x0  nop
    ctx->pc = 0x41e634u;
    // NOP
    // 0x41e638: 0x0  nop
    ctx->pc = 0x41e638u;
    // NOP
    // 0x41e63c: 0x621fffa  bgez        $s1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x41E63Cu;
    {
        const bool branch_taken_0x41e63c = (GPR_S32(ctx, 17) >= 0);
        ctx->pc = 0x41E640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41E63Cu;
        // 0x41e640: 0x2463fffc  addiu       $v1, $v1, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41e63c) {
            ctx->pc = 0x41E628u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_41e628;
        }
    }
    ctx->pc = 0x41E644u;
    // 0x41e644: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x41e644u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x41e648: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x41e648u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41e64c: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x41e64cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41e650: 0x24563904  addiu       $s6, $v0, 0x3904
    ctx->pc = 0x41e650u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 14596));
    // 0x41e654: 0x241500ff  addiu       $s5, $zero, 0xFF
    ctx->pc = 0x41e654u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_41e658:
    // 0x41e658: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x41E658u;
    SET_GPR_U32(ctx, 31, 0x41E660u);
    ctx->pc = 0x41E65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E658u;
    // 0x41e65c: 0x26330001  addiu       $s3, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x41E658u, 0x41E660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E660u;
label_41e660:
    // 0x41e660: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x41e660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41e664: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x41e664u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x41e668: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x41e668u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41e66c: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x41E66Cu;
    SET_GPR_U32(ctx, 31, 0x41E674u);
    ctx->pc = 0x41E670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E66Cu;
    // 0x41e670: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x41E66Cu, 0x41E674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E674u;
label_41e674:
    // 0x41e674: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x41e674u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41e678: 0x1215000e  beq         $s0, $s5, . + 4 + (0xE << 2)
    ctx->pc = 0x41E678u;
    {
        const bool branch_taken_0x41e678 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 21));
        ctx->pc = 0x41E67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41E678u;
        // 0x41e67c: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41e678) {
            ctx->pc = 0x41E6B4u;
            goto label_41e6b4;
        }
    }
    ctx->pc = 0x41E680u;
    // 0x41e680: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x41E680u;
    {
        const bool branch_taken_0x41e680 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x41E684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41E680u;
        // 0x41e684: 0x2411ffff  addiu       $s1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41e680) {
            ctx->pc = 0x41E6B4u;
            goto label_41e6b4;
        }
    }
    ctx->pc = 0x41E688u;
    // 0x41e688: 0x26f23904  addiu       $s2, $s7, 0x3904
    ctx->pc = 0x41e688u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 23), 14596));
    // 0x41e68c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41e68cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_41e690:
    // 0x41e690: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x41E690u;
    SET_GPR_U32(ctx, 31, 0x41E698u);
    ctx->pc = 0x41E694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E690u;
    // 0x41e694: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x41E690u, 0x41E698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E698u;
label_41e698:
    // 0x41e698: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x41e698u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x41e69c: 0x921021  addu        $v0, $a0, $s2
    ctx->pc = 0x41e69cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x41e6a0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x41e6a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x41e6a4: 0x5471fffa  bnel        $v1, $s1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x41E6A4u;
    {
        const bool branch_taken_0x41e6a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        if (branch_taken_0x41e6a4) {
            ctx->pc = 0x41E6A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41E6A4u;
            // 0x41e6a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41E690u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_41e690;
        }
    }
    ctx->pc = 0x41E6ACu;
    // 0x41e6ac: 0x961021  addu        $v0, $a0, $s6
    ctx->pc = 0x41e6acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 22)));
    // 0x41e6b0: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x41e6b0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_41e6b4:
    // 0x41e6b4: 0x260882d  daddu       $s1, $s3, $zero
    ctx->pc = 0x41e6b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41e6b8: 0x2a220005  slti        $v0, $s1, 0x5
    ctx->pc = 0x41e6b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x41e6bc: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x41E6BCu;
    {
        const bool branch_taken_0x41e6bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x41e6bc) {
            ctx->pc = 0x41E658u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_41e658;
        }
    }
    ctx->pc = 0x41E6C4u;
    // 0x41e6c4: 0x1a800011  blez        $s4, . + 4 + (0x11 << 2)
    ctx->pc = 0x41E6C4u;
    {
        const bool branch_taken_0x41e6c4 = (GPR_S32(ctx, 20) <= 0);
        ctx->pc = 0x41E6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41E6C4u;
        // 0x41e6c8: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41e6c4) {
            ctx->pc = 0x41E70Cu;
            goto label_41e70c;
        }
    }
    ctx->pc = 0x41E6CCu;
    // 0x41e6cc: 0x3c0802d  daddu       $s0, $fp, $zero
    ctx->pc = 0x41e6ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41e6d0: 0x24423900  addiu       $v0, $v0, 0x3900
    ctx->pc = 0x41e6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14592));
    // 0x41e6d4: 0x280882d  daddu       $s1, $s4, $zero
    ctx->pc = 0x41e6d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41e6d8: 0x24520004  addiu       $s2, $v0, 0x4
    ctx->pc = 0x41e6d8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x41e6dc: 0x92450000  lbu         $a1, 0x0($s2)
    ctx->pc = 0x41e6dcu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_41e6e0:
    // 0x41e6e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41e6e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41e6e4: 0xc60c0000  lwc1        $f12, 0x0($s0)
    ctx->pc = 0x41e6e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x41e6e8: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x41e6e8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x41e6ec: 0xc60d0004  lwc1        $f13, 0x4($s0)
    ctx->pc = 0x41e6ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x41e6f0: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x41e6f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x41e6f4: 0x3c014387  lui         $at, 0x4387
    ctx->pc = 0x41e6f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17287 << 16));
    // 0x41e6f8: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x41e6f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x41e6fc: 0xc105b78  jal         func_416DE0
    ctx->pc = 0x41E6FCu;
    SET_GPR_U32(ctx, 31, 0x41E704u);
    ctx->pc = 0x41E700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E6FCu;
    // 0x41e700: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416DE0u, 0x41E6FCu, 0x41E704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E704u;
label_41e704:
    // 0x41e704: 0x5620fff6  bnel        $s1, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x41E704u;
    {
        const bool branch_taken_0x41e704 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x41e704) {
            ctx->pc = 0x41E708u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41E704u;
            // 0x41e708: 0x92450000  lbu         $a1, 0x0($s2) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41E6E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_41e6e0;
        }
    }
    ctx->pc = 0x41E70Cu;
label_41e70c:
    // 0x41e70c: 0xc10790a  jal         func_41E428
    ctx->pc = 0x41E70Cu;
    SET_GPR_U32(ctx, 31, 0x41E714u);
    ctx->pc = 0x41E428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41E428u, 0x41E70Cu, 0x41E714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E714u;
label_41e714:
    // 0x41e714: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x41e714u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x41e718: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x41e718u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x41e71c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x41e71cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x41e720: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x41e720u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x41e724: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x41e724u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x41e728: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x41e728u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x41e72c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x41e72cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x41e730: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x41e730u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x41e734: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x41e734u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x41e738: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x41e738u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41e73c: 0x3e00008  jr          $ra
    ctx->pc = 0x41E73Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41E740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41E73Cu;
        // 0x41e740: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41E73Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41E744u;
    // 0x41e744: 0x0  nop
    ctx->pc = 0x41e744u;
    // NOP
}
