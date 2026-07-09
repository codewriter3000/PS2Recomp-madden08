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

// Function: FUN_00825590
// Address: 0x825590 - 0x825720
void FUN_00825590_0x825590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00825590_0x825590");
#endif

    switch (ctx->pc) {
        case 0x8255d8u: goto label_8255d8;
        case 0x825640u: goto label_825640;
        case 0x8256acu: goto label_8256ac;
        case 0x8256e0u: goto label_8256e0;
        default: break;
    }

    ctx->pc = 0x825590u;

    // 0x825590: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x825590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x825594: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x825594u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x825598: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x825598u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x82559c: 0x24420cb0  addiu       $v0, $v0, 0xCB0
    ctx->pc = 0x82559cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3248));
    // 0x8255a0: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x8255a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x8255a4: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x8255a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8255a8: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x8255a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x8255ac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x8255acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x8255b0: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x8255b0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x890CCCu));
    // 0x8255b4: 0x4610054  bgez        $v1, . + 4 + (0x54 << 2)
    ctx->pc = 0x8255B4u;
    {
        const bool branch_taken_0x8255b4 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x8255B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8255B4u;
        // 0x8255b8: 0x8c460018  lw          $a2, 0x18($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8255b4) {
            ctx->pc = 0x825708u;
            goto label_825708;
        }
    }
    ctx->pc = 0x8255BCu;
    // 0x8255bc: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x8255bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x8255c0: 0x34421010  ori         $v0, $v0, 0x1010
    ctx->pc = 0x8255c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4112);
    // 0x8255c4: 0x8c520000  lw          $s2, 0x0($v0)
    ctx->pc = 0x8255c4u;
    SET_GPR_S32(ctx, 18, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x8255c8: 0x54c0000c  bnel        $a2, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x8255C8u;
    {
        const bool branch_taken_0x8255c8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x8255c8) {
            ctx->pc = 0x8255CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8255C8u;
            // 0x8255cc: 0xdcc20020  ld          $v0, 0x20($a2) (Delay Slot)
            SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 6), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8255FCu;
            goto label_8255fc;
        }
    }
    ctx->pc = 0x8255D0u;
    // 0x8255d0: 0xc2094e2  jal         func_825388
    ctx->pc = 0x8255D0u;
    SET_GPR_U32(ctx, 31, 0x8255D8u);
    ctx->pc = 0x8255D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8255D0u;
    // 0x8255d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x825388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x825388u, 0x8255D0u, 0x8255D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8255D8u;
label_8255d8:
    // 0x8255d8: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x8255d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x8255dc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x8255dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8255e0: 0x3484f7ff  ori         $a0, $a0, 0xF7FF
    ctx->pc = 0x8255e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)63487);
    // 0x8255e4: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x8255e4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8255e8: 0x2442024  and         $a0, $s2, $a0
    ctx->pc = 0x8255e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & GPR_U64(ctx, 4));
    // 0x8255ec: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x8255ecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8255f0: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x8255f0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8255f4: 0x82094de  j           func_825378
    ctx->pc = 0x8255F4u;
    ctx->pc = 0x8255F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8255F4u;
    // 0x8255f8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x825378u;
    FUN_00825378_0x825378(rdram, ctx, runtime); return;
    ctx->pc = 0x8255FCu;
label_8255fc:
    // 0x8255fc: 0xdcc30010  ld          $v1, 0x10($a2)
    ctx->pc = 0x8255fcu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x825600: 0xdcc40018  ld          $a0, 0x18($a2)
    ctx->pc = 0x825600u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x825604: 0x43102d  daddu       $v0, $v0, $v1
    ctx->pc = 0x825604u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 3));
    // 0x825608: 0x8cc60000  lw          $a2, 0x0($a2)
    ctx->pc = 0x825608u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x82560c: 0x10c00019  beqz        $a2, . + 4 + (0x19 << 2)
    ctx->pc = 0x82560Cu;
    {
        const bool branch_taken_0x82560c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x825610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82560Cu;
        // 0x825610: 0x44802f  dsubu       $s0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) - GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82560c) {
            ctx->pc = 0x825674u;
            goto label_825674;
        }
    }
    ctx->pc = 0x825614u;
    // 0x825614: 0xdcc20020  ld          $v0, 0x20($a2)
    ctx->pc = 0x825614u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x825618: 0x66037333  daddiu      $v1, $s0, 0x7333
    ctx->pc = 0x825618u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 16) + (int64_t)(int32_t)29491);
    // 0x82561c: 0xdcc40010  ld          $a0, 0x10($a2)
    ctx->pc = 0x82561cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x825620: 0xdcc50018  ld          $a1, 0x18($a2)
    ctx->pc = 0x825620u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x825624: 0x44102d  daddu       $v0, $v0, $a0
    ctx->pc = 0x825624u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 4));
    // 0x825628: 0x45102f  dsubu       $v0, $v0, $a1
    ctx->pc = 0x825628u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) - GPR_U64(ctx, 5));
    // 0x82562c: 0x43182b  sltu        $v1, $v0, $v1
    ctx->pc = 0x82562cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x825630: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x825630u;
    {
        const bool branch_taken_0x825630 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x825634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x825630u;
        // 0x825634: 0x32510003  andi        $s1, $s2, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x825630) {
            ctx->pc = 0x825674u;
            goto label_825674;
        }
    }
    ctx->pc = 0x825638u;
    // 0x825638: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x825638u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82563c: 0x0  nop
    ctx->pc = 0x82563cu;
    // NOP
label_825640:
    // 0x825640: 0x8cc60000  lw          $a2, 0x0($a2)
    ctx->pc = 0x825640u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x825644: 0x10c0000c  beqz        $a2, . + 4 + (0xC << 2)
    ctx->pc = 0x825644u;
    {
        const bool branch_taken_0x825644 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x825648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x825644u;
        // 0x825648: 0x66037333  daddiu      $v1, $s0, 0x7333 (Delay Slot)
        SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 16) + (int64_t)(int32_t)29491);
        ctx->in_delay_slot = false;
        if (branch_taken_0x825644) {
            ctx->pc = 0x825678u;
            goto label_825678;
        }
    }
    ctx->pc = 0x82564Cu;
    // 0x82564c: 0xdcc20020  ld          $v0, 0x20($a2)
    ctx->pc = 0x82564cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x825650: 0xdcc40010  ld          $a0, 0x10($a2)
    ctx->pc = 0x825650u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x825654: 0xdcc50018  ld          $a1, 0x18($a2)
    ctx->pc = 0x825654u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x825658: 0x44102d  daddu       $v0, $v0, $a0
    ctx->pc = 0x825658u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 4));
    // 0x82565c: 0x45102f  dsubu       $v0, $v0, $a1
    ctx->pc = 0x82565cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) - GPR_U64(ctx, 5));
    // 0x825660: 0x43182b  sltu        $v1, $v0, $v1
    ctx->pc = 0x825660u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x825664: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x825664u;
    {
        const bool branch_taken_0x825664 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x825664) {
            ctx->pc = 0x825668u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x825664u;
            // 0x825668: 0x207102f  dsubu       $v0, $s0, $a3 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) - GPR_U64(ctx, 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x82567Cu;
            goto label_82567c;
        }
    }
    ctx->pc = 0x82566Cu;
    // 0x82566c: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x82566Cu;
    {
        const bool branch_taken_0x82566c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x825670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82566Cu;
        // 0x825670: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82566c) {
            ctx->pc = 0x825640u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_825640;
        }
    }
    ctx->pc = 0x825674u;
label_825674:
    // 0x825674: 0x32510003  andi        $s1, $s2, 0x3
    ctx->pc = 0x825674u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)3);
label_825678:
    // 0x825678: 0x207102f  dsubu       $v0, $s0, $a3
    ctx->pc = 0x825678u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) - GPR_U64(ctx, 7));
label_82567c:
    // 0x82567c: 0x28427333  slti        $v0, $v0, 0x7333
    ctx->pc = 0x82567cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)29491) ? 1 : 0);
    // 0x825680: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x825680u;
    {
        const bool branch_taken_0x825680 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x825684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x825680u;
        // 0x825684: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x825680) {
            ctx->pc = 0x8256D0u;
            goto label_8256d0;
        }
    }
    ctx->pc = 0x825688u;
    // 0x825688: 0x112880  sll         $a1, $s1, 2
    ctx->pc = 0x825688u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x82568c: 0x34421000  ori         $v0, $v0, 0x1000
    ctx->pc = 0x82568cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x825690: 0x24047333  addiu       $a0, $zero, 0x7333
    ctx->pc = 0x825690u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 29491));
    // 0x825694: 0xa42016  dsrlv       $a0, $a0, $a1
    ctx->pc = 0x825694u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (GPR_U32(ctx, 5) & 0x3F));
    // 0x825698: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x825698u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x82569c: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x82569cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x8256a0: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x8256a0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x8256a4: 0xc2094e2  jal         func_825388
    ctx->pc = 0x8256A4u;
    SET_GPR_U32(ctx, 31, 0x8256ACu);
    ctx->pc = 0x8256A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8256A4u;
    // 0x8256a8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x825388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x825388u, 0x8256A4u, 0x8256ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8256ACu;
label_8256ac:
    // 0x8256ac: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x8256acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x8256b0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x8256b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8256b4: 0x3484f7ff  ori         $a0, $a0, 0xF7FF
    ctx->pc = 0x8256b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)63487);
    // 0x8256b8: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x8256b8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8256bc: 0x2442024  and         $a0, $s2, $a0
    ctx->pc = 0x8256bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & GPR_U64(ctx, 4));
    // 0x8256c0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x8256c0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8256c4: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x8256c4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8256c8: 0x82094de  j           func_825378
    ctx->pc = 0x8256C8u;
    ctx->pc = 0x8256CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8256C8u;
    // 0x8256cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x825378u;
    FUN_00825378_0x825378(rdram, ctx, runtime); return;
    ctx->pc = 0x8256D0u;
label_8256d0:
    // 0x8256d0: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x8256d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x8256d4: 0x3484f7ff  ori         $a0, $a0, 0xF7FF
    ctx->pc = 0x8256d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)63487);
    // 0x8256d8: 0xc2094de  jal         func_825378
    ctx->pc = 0x8256D8u;
    SET_GPR_U32(ctx, 31, 0x8256E0u);
    ctx->pc = 0x8256DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8256D8u;
    // 0x8256dc: 0x2442024  and         $a0, $s2, $a0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & GPR_U64(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x825378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x825378u, 0x8256D8u, 0x8256E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8256E0u;
label_8256e0:
    // 0x8256e0: 0x112080  sll         $a0, $s1, 2
    ctx->pc = 0x8256e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x8256e4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x8256e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8256e8: 0x902016  dsrlv       $a0, $s0, $a0
    ctx->pc = 0x8256e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) >> (GPR_U32(ctx, 4) & 0x3F));
    // 0x8256ec: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x8256ecu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8256f0: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x8256f0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8256f4: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x8256f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x8256f8: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x8256f8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x8256fc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x8256fcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x825700: 0x82094e2  j           func_825388
    ctx->pc = 0x825700u;
    ctx->pc = 0x825704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x825700u;
    // 0x825704: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x825388u;
    FUN_00825388_0x825388(rdram, ctx, runtime); return;
    ctx->pc = 0x825708u;
label_825708:
    // 0x825708: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x825708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x82570c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x82570cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x825710: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x825710u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x825714: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x825714u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x825718: 0x3e00008  jr          $ra
    ctx->pc = 0x825718u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x82571Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x825718u;
        // 0x82571c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x825718u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x825720u;
}
