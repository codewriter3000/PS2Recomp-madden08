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

// Function: FUN_002b55c8
// Address: 0x2b55c8 - 0x2b5698
void FUN_002b55c8_0x2b55c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b55c8_0x2b55c8");
#endif

    switch (ctx->pc) {
        case 0x2b5608u: goto label_2b5608;
        case 0x2b5630u: goto label_2b5630;
        case 0x2b565cu: goto label_2b565c;
        case 0x2b566cu: goto label_2b566c;
        default: break;
    }

    ctx->pc = 0x2b55c8u;

    // 0x2b55c8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2b55c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x2b55cc: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2b55ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2b55d0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x2b55d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x2b55d4: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x2b55d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2b55d8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2b55d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b55dc: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x2b55dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x2b55e0: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x2b55e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x2b55e4: 0x241000ff  addiu       $s0, $zero, 0xFF
    ctx->pc = 0x2b55e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b55e8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2b55e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b55ec: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b55ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b55f0: 0x8c476354  lw          $a3, 0x6354($v0)
    ctx->pc = 0x2b55f0u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x886354u));
    // 0x2b55f4: 0x24a52a90  addiu       $a1, $a1, 0x2A90
    ctx->pc = 0x2b55f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10896));
    // 0x2b55f8: 0xafb00060  sw          $s0, 0x60($sp)
    ctx->pc = 0x2b55f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 16));
    // 0x2b55fc: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x2b55fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x2b5600: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B5600u;
    SET_GPR_U32(ctx, 31, 0x2B5608u);
    ctx->pc = 0x2B5604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B5600u;
    // 0x2b5604: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B5600u, 0x2B5608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5608u;
label_2b5608:
    // 0x2b5608: 0x5440001b  bnel        $v0, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x2B5608u;
    {
        const bool branch_taken_0x2b5608 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b5608) {
            ctx->pc = 0x2B560Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B5608u;
            // 0x2b560c: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B5678u;
            goto label_2b5678;
        }
    }
    ctx->pc = 0x2B5610u;
    // 0x2b5610: 0x8fa80060  lw          $t0, 0x60($sp)
    ctx->pc = 0x2b5610u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2b5614: 0x11100006  beq         $t0, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B5614u;
    {
        const bool branch_taken_0x2b5614 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 16));
        ctx->pc = 0x2B5618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5614u;
        // 0x2b5618: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5614) {
            ctx->pc = 0x2B5630u;
            goto label_2b5630;
        }
    }
    ctx->pc = 0x2B561Cu;
    // 0x2b561c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b561cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b5620: 0x24a52ac8  addiu       $a1, $a1, 0x2AC8
    ctx->pc = 0x2b5620u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10952));
    // 0x2b5624: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2b5624u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b5628: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B5628u;
    SET_GPR_U32(ctx, 31, 0x2B5630u);
    ctx->pc = 0x2B562Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B5628u;
    // 0x2b562c: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B5628u, 0x2B5630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5630u;
label_2b5630:
    // 0x2b5630: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2B5630u;
    {
        const bool branch_taken_0x2b5630 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B5634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5630u;
        // 0x2b5634: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5630) {
            ctx->pc = 0x2B5678u;
            goto label_2b5678;
        }
    }
    ctx->pc = 0x2B5638u;
    // 0x2b5638: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x2b5638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2b563c: 0x1050000d  beq         $v0, $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x2B563Cu;
    {
        const bool branch_taken_0x2b563c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x2B5640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B563Cu;
        // 0x2b5640: 0x27b00030  addiu       $s0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b563c) {
            ctx->pc = 0x2B5674u;
            goto label_2b5674;
        }
    }
    ctx->pc = 0x2B5644u;
    // 0x2b5644: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2b5644u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2b5648: 0x24a5da30  addiu       $a1, $a1, -0x25D0
    ctx->pc = 0x2b5648u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957616));
    // 0x2b564c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2b564cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b5650: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2b5650u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b5654: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2B5654u;
    SET_GPR_U32(ctx, 31, 0x2B565Cu);
    ctx->pc = 0x2B5658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B5654u;
    // 0x2b5658: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2B5654u, 0x2B565Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B565Cu;
label_2b565c:
    // 0x2b565c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2b565cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b5660: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2b5660u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b5664: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2B5664u;
    SET_GPR_U32(ctx, 31, 0x2B566Cu);
    ctx->pc = 0x2B5668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B5664u;
    // 0x2b5668: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2B5664u, 0x2B566Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B566Cu;
label_2b566c:
    // 0x2b566c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2B566Cu;
    {
        const bool branch_taken_0x2b566c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B5670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B566Cu;
        // 0x2b5670: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b566c) {
            ctx->pc = 0x2B5684u;
            goto label_2b5684;
        }
    }
    ctx->pc = 0x2B5674u;
label_2b5674:
    // 0x2b5674: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2b5674u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_2b5678:
    // 0x2b5678: 0x9043da38  lbu         $v1, -0x25C8($v0)
    ctx->pc = 0x2b5678u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294957624)));
    // 0x2b567c: 0xa2230000  sb          $v1, 0x0($s1)
    ctx->pc = 0x2b567cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b5680: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x2b5680u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_2b5684:
    // 0x2b5684: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x2b5684u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2b5688: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x2b5688u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2b568c: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x2b568cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2b5690: 0x3e00008  jr          $ra
    ctx->pc = 0x2B5690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B5694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5690u;
        // 0x2b5694: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B5690u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B5698u;
}
