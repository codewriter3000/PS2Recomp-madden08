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

// Function: sub_007FF648
// Address: 0x7ff648 - 0x7ff878
void sub_007FF648_0x7ff648(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007FF648_0x7ff648");
#endif

    switch (ctx->pc) {
        case 0x7ff6a8u: goto label_7ff6a8;
        case 0x7ff6bcu: goto label_7ff6bc;
        case 0x7ff6e4u: goto label_7ff6e4;
        case 0x7ff718u: goto label_7ff718;
        case 0x7ff77cu: goto label_7ff77c;
        case 0x7ff79cu: goto label_7ff79c;
        case 0x7ff808u: goto label_7ff808;
        default: break;
    }

    ctx->pc = 0x7ff648u;

label_7ff648:
    // 0x7ff648: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7ff648u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x7ff64c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7ff64cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x7ff650: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7ff650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x7ff654: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7ff654u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff658: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7ff658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x7ff65c: 0x26110010  addiu       $s1, $s0, 0x10
    ctx->pc = 0x7ff65cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x7ff660: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7ff660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x7ff664: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7ff664u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff668: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x7ff668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x7ff66c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x7ff66cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff670: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7ff670u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7ff674: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x7ff674u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff678: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x7ff678u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7ff67c: 0x3862003c  xori        $v0, $v1, 0x3C
    ctx->pc = 0x7ff67cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)60);
    // 0x7ff680: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x7FF680u;
    {
        const bool branch_taken_0x7ff680 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FF684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FF680u;
        // 0x7ff684: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ff680) {
            ctx->pc = 0x7FF6ECu;
            goto label_7ff6ec;
        }
    }
    ctx->pc = 0x7FF688u;
    // 0x7ff688: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x7ff688u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x7ff68c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7ff68cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff690: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7ff690u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ff694: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x7ff694u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x7ff698: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x7ff698u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x7ff69c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x7ff69cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7ff6a0: 0xc200600  jal         func_801800
    ctx->pc = 0x7FF6A0u;
    SET_GPR_U32(ctx, 31, 0x7FF6A8u);
    ctx->pc = 0x7FF6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FF6A0u;
    // 0x7ff6a4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x7FF6A0u, 0x7FF6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FF6A8u;
label_7ff6a8:
    // 0x7ff6a8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7ff6a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff6ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7ff6acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff6b0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7ff6b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff6b4: 0xc1ffd92  jal         func_7FF648
    ctx->pc = 0x7FF6B4u;
    SET_GPR_U32(ctx, 31, 0x7FF6BCu);
    ctx->pc = 0x7FF6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FF6B4u;
    // 0x7ff6b8: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FF648u;
    goto label_7ff648;
    ctx->pc = 0x7FF6BCu;
label_7ff6bc:
    // 0x7ff6bc: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x7ff6bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7ff6c0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x7ff6c0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff6c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7ff6c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff6c8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7ff6c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ff6cc: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x7ff6ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x7ff6d0: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x7ff6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x7ff6d4: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x7ff6d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x7ff6d8: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x7ff6d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7ff6dc: 0xc200600  jal         func_801800
    ctx->pc = 0x7FF6DCu;
    SET_GPR_U32(ctx, 31, 0x7FF6E4u);
    ctx->pc = 0x7FF6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FF6DCu;
    // 0x7ff6e0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x7FF6DCu, 0x7FF6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FF6E4u;
label_7ff6e4:
    // 0x7ff6e4: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x7FF6E4u;
    {
        const bool branch_taken_0x7ff6e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FF6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FF6E4u;
        // 0x7ff6e8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ff6e4) {
            ctx->pc = 0x7FF784u;
            goto label_7ff784;
        }
    }
    ctx->pc = 0x7FF6ECu;
label_7ff6ec:
    // 0x7ff6ec: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x7ff6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x7ff6f0: 0x54620010  bnel        $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7FF6F0u;
    {
        const bool branch_taken_0x7ff6f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7ff6f0) {
            ctx->pc = 0x7FF6F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FF6F0u;
            // 0x7ff6f4: 0x8e440030  lw          $a0, 0x30($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FF734u;
            goto label_7ff734;
        }
    }
    ctx->pc = 0x7FF6F8u;
    // 0x7ff6f8: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x7ff6f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x7ff6fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7ff6fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff700: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7ff700u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ff704: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x7ff704u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x7ff708: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x7ff708u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x7ff70c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x7ff70cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7ff710: 0xc200600  jal         func_801800
    ctx->pc = 0x7FF710u;
    SET_GPR_U32(ctx, 31, 0x7FF718u);
    ctx->pc = 0x7FF714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FF710u;
    // 0x7ff714: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x7FF710u, 0x7FF718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FF718u;
label_7ff718:
    // 0x7ff718: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7ff718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7ff71c: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x7ff71cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x7ff720: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x7ff720u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x7ff724: 0x8c43fff8  lw          $v1, -0x8($v0)
    ctx->pc = 0x7ff724u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967288)));
    // 0x7ff728: 0xae830000  sw          $v1, 0x0($s4)
    ctx->pc = 0x7ff728u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
    // 0x7ff72c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x7FF72Cu;
    {
        const bool branch_taken_0x7ff72c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FF730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FF72Cu;
        // 0x7ff730: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ff72c) {
            ctx->pc = 0x7FF780u;
            goto label_7ff780;
        }
    }
    ctx->pc = 0x7FF734u;
label_7ff734:
    // 0x7ff734: 0x3c070096  lui         $a3, 0x96
    ctx->pc = 0x7ff734u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)150 << 16));
    // 0x7ff738: 0x24e7d890  addiu       $a3, $a3, -0x2770
    ctx->pc = 0x7ff738u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294957200));
    // 0x7ff73c: 0x24080028  addiu       $t0, $zero, 0x28
    ctx->pc = 0x7ff73cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x7ff740: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x7ff740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7ff744: 0x884018  mult        $t0, $a0, $t0
    ctx->pc = 0x7ff744u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x7ff748: 0xae420030  sw          $v0, 0x30($s2)
    ctx->pc = 0x7ff748u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 2));
    // 0x7ff74c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7ff74cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff750: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7ff750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff754: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7ff754u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff758: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x7ff758u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x7ff75c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7ff75cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7ff760: 0xace20008  sw          $v0, 0x8($a3)
    ctx->pc = 0x7ff760u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 2));
    // 0x7ff764: 0x8e430034  lw          $v1, 0x34($s2)
    ctx->pc = 0x7ff764u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
    // 0x7ff768: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x7ff768u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x7ff76c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x7ff76cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x7ff770: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x7ff770u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff774: 0xc1ffd5a  jal         func_7FF568
    ctx->pc = 0x7FF774u;
    SET_GPR_U32(ctx, 31, 0x7FF77Cu);
    ctx->pc = 0x7FF778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FF774u;
    // 0x7ff778: 0xae830000  sw          $v1, 0x0($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FF568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FF568u, 0x7FF774u, 0x7FF77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FF77Cu;
label_7ff77c:
    // 0x7ff77c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x7ff77cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7ff780:
    // 0x7ff780: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7ff780u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_7ff784:
    // 0x7ff784: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7ff784u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff788: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7ff788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff78c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7ff78cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff790: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x7ff790u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x7ff794: 0xc1ffd2e  jal         func_7FF4B8
    ctx->pc = 0x7FF794u;
    SET_GPR_U32(ctx, 31, 0x7FF79Cu);
    ctx->pc = 0x7FF798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FF794u;
    // 0x7ff798: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FF4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FF4B8u, 0x7FF794u, 0x7FF79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FF79Cu;
label_7ff79c:
    // 0x7ff79c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x7ff79cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff7a0: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x7ff7a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7ff7a4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7ff7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7ff7a8: 0x10620029  beq         $v1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x7FF7A8u;
    {
        const bool branch_taken_0x7ff7a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7FF7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FF7A8u;
        // 0x7ff7ac: 0x24080028  addiu       $t0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ff7a8) {
            ctx->pc = 0x7FF850u;
            goto label_7ff850;
        }
    }
    ctx->pc = 0x7FF7B0u;
    // 0x7ff7b0: 0x8e440030  lw          $a0, 0x30($s2)
    ctx->pc = 0x7ff7b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x7ff7b4: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x7ff7b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
    // 0x7ff7b8: 0x2463d890  addiu       $v1, $v1, -0x2770
    ctx->pc = 0x7ff7b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957200));
    // 0x7ff7bc: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x7ff7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7ff7c0: 0x884018  mult        $t0, $a0, $t0
    ctx->pc = 0x7ff7c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x7ff7c4: 0xae420030  sw          $v0, 0x30($s2)
    ctx->pc = 0x7ff7c4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 2));
    // 0x7ff7c8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7ff7c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff7cc: 0x2411000b  addiu       $s1, $zero, 0xB
    ctx->pc = 0x7ff7ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x7ff7d0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7ff7d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff7d4: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x7ff7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x7ff7d8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7ff7d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff7dc: 0x37a70008  ori         $a3, $sp, 0x8
    ctx->pc = 0x7ff7dcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x7ff7e0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7ff7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7ff7e4: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x7ff7e4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    // 0x7ff7e8: 0x8e500034  lw          $s0, 0x34($s2)
    ctx->pc = 0x7ff7e8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
    // 0x7ff7ec: 0x2088021  addu        $s0, $s0, $t0
    ctx->pc = 0x7ff7ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 8)));
    // 0x7ff7f0: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x7ff7f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
    // 0x7ff7f4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7ff7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ff7f8: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x7ff7f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x7ff7fc: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x7ff7fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7ff800: 0xc1ffd92  jal         func_7FF648
    ctx->pc = 0x7FF800u;
    SET_GPR_U32(ctx, 31, 0x7FF808u);
    ctx->pc = 0x7FF804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FF800u;
    // 0x7ff804: 0xae030020  sw          $v1, 0x20($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FF648u;
    goto label_7ff648;
    ctx->pc = 0x7FF808u;
label_7ff808:
    // 0x7ff808: 0xae110010  sw          $s1, 0x10($s0)
    ctx->pc = 0x7ff808u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 17));
    // 0x7ff80c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x7ff80cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff810: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x7ff810u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x7ff814: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x7ff814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x7ff818: 0x3463000a  ori         $v1, $v1, 0xA
    ctx->pc = 0x7ff818u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)10);
    // 0x7ff81c: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x7ff81cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x7ff820: 0xae900000  sw          $s0, 0x0($s4)
    ctx->pc = 0x7ff820u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 16));
    // 0x7ff824: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x7ff824u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7ff828: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x7FF828u;
    {
        const bool branch_taken_0x7ff828 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x7FF82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FF828u;
        // 0x7ff82c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ff828) {
            ctx->pc = 0x7FF854u;
            goto label_7ff854;
        }
    }
    ctx->pc = 0x7FF830u;
    // 0x7ff830: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x7ff830u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ff834: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x7ff834u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x7ff838: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7FF838u;
    {
        const bool branch_taken_0x7ff838 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ff838) {
            ctx->pc = 0x7FF83Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FF838u;
            // 0x7ff83c: 0xac600008  sw          $zero, 0x8($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FF840u;
            goto label_7ff840;
        }
    }
    ctx->pc = 0x7FF840u;
label_7ff840:
    // 0x7ff840: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x7ff840u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x7ff844: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x7ff844u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x7ff848: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7FF848u;
    {
        const bool branch_taken_0x7ff848 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ff848) {
            ctx->pc = 0x7FF84Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FF848u;
            // 0x7ff84c: 0xac600008  sw          $zero, 0x8($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FF850u;
            goto label_7ff850;
        }
    }
    ctx->pc = 0x7FF850u;
label_7ff850:
    // 0x7ff850: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x7ff850u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7ff854:
    // 0x7ff854: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7ff854u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7ff858: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7ff858u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7ff85c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7ff85cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7ff860: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x7ff860u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7ff864: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x7ff864u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ff868: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7ff868u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ff86c: 0x3e00008  jr          $ra
    ctx->pc = 0x7FF86Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FF870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FF86Cu;
        // 0x7ff870: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FF86Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7FF874u;
    // 0x7ff874: 0x0  nop
    ctx->pc = 0x7ff874u;
    // NOP
}
