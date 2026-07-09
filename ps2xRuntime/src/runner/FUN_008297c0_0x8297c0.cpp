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

// Function: FUN_008297c0
// Address: 0x8297c0 - 0x829a80
void FUN_008297c0_0x8297c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_008297c0_0x8297c0");
#endif

    switch (ctx->pc) {
        case 0x829858u: goto label_829858;
        case 0x8299e8u: goto label_8299e8;
        case 0x8299f4u: goto label_8299f4;
        case 0x829a20u: goto label_829a20;
        case 0x829a30u: goto label_829a30;
        default: break;
    }

    ctx->pc = 0x8297c0u;

    // 0x8297c0: 0x27bdfe70  addiu       $sp, $sp, -0x190
    ctx->pc = 0x8297c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966896));
    // 0x8297c4: 0xffb70170  sd          $s7, 0x170($sp)
    ctx->pc = 0x8297c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 368), GPR_U64(ctx, 23));
    // 0x8297c8: 0xffb60160  sd          $s6, 0x160($sp)
    ctx->pc = 0x8297c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 352), GPR_U64(ctx, 22));
    // 0x8297cc: 0xffb50150  sd          $s5, 0x150($sp)
    ctx->pc = 0x8297ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 336), GPR_U64(ctx, 21));
    // 0x8297d0: 0xffb30130  sd          $s3, 0x130($sp)
    ctx->pc = 0x8297d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 19));
    // 0x8297d4: 0xffb20120  sd          $s2, 0x120($sp)
    ctx->pc = 0x8297d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 18));
    // 0x8297d8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x8297d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8297dc: 0xffbf0180  sd          $ra, 0x180($sp)
    ctx->pc = 0x8297dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 384), GPR_U64(ctx, 31));
    // 0x8297e0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x8297e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8297e4: 0xffb10110  sd          $s1, 0x110($sp)
    ctx->pc = 0x8297e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 17));
    // 0x8297e8: 0xffb00100  sd          $s0, 0x100($sp)
    ctx->pc = 0x8297e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 16));
    // 0x8297ec: 0xffb40140  sd          $s4, 0x140($sp)
    ctx->pc = 0x8297ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 20));
    // 0x8297f0: 0x8e540868  lw          $s4, 0x868($s2)
    ctx->pc = 0x8297f0u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2152)));
    // 0x8297f4: 0x8e42008c  lw          $v0, 0x8C($s2)
    ctx->pc = 0x8297f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 140)));
    // 0x8297f8: 0x26950010  addiu       $s5, $s4, 0x10
    ctx->pc = 0x8297f8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x8297fc: 0x26960018  addiu       $s6, $s4, 0x18
    ctx->pc = 0x8297fcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 20), 24));
    // 0x829800: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x829800u;
    {
        const bool branch_taken_0x829800 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x829804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x829800u;
        // 0x829804: 0x26970020  addiu       $s7, $s4, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 20), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x829800) {
            ctx->pc = 0x829890u;
            goto label_829890;
        }
    }
    ctx->pc = 0x829808u;
    // 0x829808: 0xde630018  ld          $v1, 0x18($s3)
    ctx->pc = 0x829808u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x82980c: 0x4630022  bgezl       $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x82980Cu;
    {
        const bool branch_taken_0x82980c = (GPR_S32(ctx, 3) >= 0);
        if (branch_taken_0x82980c) {
            ctx->pc = 0x829810u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x82980Cu;
            // 0x829810: 0xfea30000  sd          $v1, 0x0($s5) (Delay Slot)
            WRITE64(ADD32(GPR_U32(ctx, 21), 0), GPR_U64(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x829898u;
            goto label_829898;
        }
    }
    ctx->pc = 0x829814u;
    // 0x829814: 0x8e420098  lw          $v0, 0x98($s2)
    ctx->pc = 0x829814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 152)));
    // 0x829818: 0x442001f  bltzl       $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x829818u;
    {
        const bool branch_taken_0x829818 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x829818) {
            ctx->pc = 0x82981Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x829818u;
            // 0x82981c: 0xfea30000  sd          $v1, 0x0($s5) (Delay Slot)
            WRITE64(ADD32(GPR_U32(ctx, 21), 0), GPR_U64(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x829898u;
            goto label_829898;
        }
    }
    ctx->pc = 0x829820u;
    // 0x829820: 0xde4500a0  ld          $a1, 0xA0($s2)
    ctx->pc = 0x829820u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 18), 160)));
    // 0x829824: 0x8e50009c  lw          $s0, 0x9C($s2)
    ctx->pc = 0x829824u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 156)));
    // 0x829828: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x829828u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x82982c: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x82982cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x829830: 0xde440090  ld          $a0, 0x90($s2)
    ctx->pc = 0x829830u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 18), 144)));
    // 0x829834: 0x30b10001  andi        $s1, $a1, 0x1
    ctx->pc = 0x829834u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x829838: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x829838u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x82983c: 0x2308024  and         $s0, $s1, $s0
    ctx->pc = 0x82983cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & GPR_U64(ctx, 16));
    // 0x829840: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x829840u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x829844: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x829844u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x829848: 0x10803c  dsll32      $s0, $s0, 0
    ctx->pc = 0x829848u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 0));
    // 0x82984c: 0x10803f  dsra32      $s0, $s0, 0
    ctx->pc = 0x82984cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 0));
    // 0x829850: 0xc1e090a  jal         func_782428
    ctx->pc = 0x829850u;
    SET_GPR_U32(ctx, 31, 0x829858u);
    ctx->pc = 0x829854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x829850u;
    // 0x829854: 0xa0282d  daddu       $a1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x782428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x782428u, 0x829850u, 0x829858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x829858u;
label_829858:
    // 0x829858: 0x217f8  dsll        $v0, $v0, 31
    ctx->pc = 0x829858u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 31);
    // 0x82985c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x82985cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x829860: 0x8e430098  lw          $v1, 0x98($s2)
    ctx->pc = 0x829860u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 152)));
    // 0x829864: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x829864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x829868: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x829868u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x82986c: 0xfe830010  sd          $v1, 0x10($s4)
    ctx->pc = 0x82986cu;
    WRITE64(ADD32(GPR_U32(ctx, 20), 16), GPR_U64(ctx, 3));
    // 0x829870: 0xde420090  ld          $v0, 0x90($s2)
    ctx->pc = 0x829870u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 144)));
    // 0x829874: 0x2228824  and         $s1, $s1, $v0
    ctx->pc = 0x829874u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x829878: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x829878u;
    {
        const bool branch_taken_0x829878 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x82987Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x829878u;
        // 0x82987c: 0x8e540868  lw          $s4, 0x868($s2) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2152)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x829878) {
            ctx->pc = 0x829898u;
            goto label_829898;
        }
    }
    ctx->pc = 0x829880u;
    // 0x829880: 0x8e42009c  lw          $v0, 0x9C($s2)
    ctx->pc = 0x829880u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 156)));
    // 0x829884: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x829884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x829888: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x829888u;
    {
        const bool branch_taken_0x829888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82988Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x829888u;
        // 0x82988c: 0xae42009c  sw          $v0, 0x9C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 156), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x829888) {
            ctx->pc = 0x829898u;
            goto label_829898;
        }
    }
    ctx->pc = 0x829890u;
label_829890:
    // 0x829890: 0xde630018  ld          $v1, 0x18($s3)
    ctx->pc = 0x829890u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x829894: 0xfea30000  sd          $v1, 0x0($s5)
    ctx->pc = 0x829894u;
    WRITE64(ADD32(GPR_U32(ctx, 21), 0), GPR_U64(ctx, 3));
label_829898:
    // 0x829898: 0x8e430108  lw          $v1, 0x108($s2)
    ctx->pc = 0x829898u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 264)));
    // 0x82989c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x82989cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8298a0: 0x54620009  bnel        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x8298A0u;
    {
        const bool branch_taken_0x8298a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x8298a0) {
            ctx->pc = 0x8298A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8298A0u;
            // 0x8298a4: 0x8e660040  lw          $a2, 0x40($s3) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8298C8u;
            goto label_8298c8;
        }
    }
    ctx->pc = 0x8298A8u;
    // 0x8298a8: 0xde420100  ld          $v0, 0x100($s2)
    ctx->pc = 0x8298a8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 256)));
    // 0x8298ac: 0x4420006  bltzl       $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x8298ACu;
    {
        const bool branch_taken_0x8298ac = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x8298ac) {
            ctx->pc = 0x8298B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8298ACu;
            // 0x8298b0: 0x8e660040  lw          $a2, 0x40($s3) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8298C8u;
            goto label_8298c8;
        }
    }
    ctx->pc = 0x8298B4u;
    // 0x8298b4: 0xfea20000  sd          $v0, 0x0($s5)
    ctx->pc = 0x8298b4u;
    WRITE64(ADD32(GPR_U32(ctx, 21), 0), GPR_U64(ctx, 2));
    // 0x8298b8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x8298b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x8298bc: 0xae400108  sw          $zero, 0x108($s2)
    ctx->pc = 0x8298bcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 264), GPR_U32(ctx, 0));
    // 0x8298c0: 0xfe420100  sd          $v0, 0x100($s2)
    ctx->pc = 0x8298c0u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 256), GPR_U64(ctx, 2));
    // 0x8298c4: 0x8e660040  lw          $a2, 0x40($s3)
    ctx->pc = 0x8298c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
label_8298c8:
    // 0x8298c8: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x8298c8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
    // 0x8298cc: 0x8e65003c  lw          $a1, 0x3C($s3)
    ctx->pc = 0x8298ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 60)));
    // 0x8298d0: 0x25081448  addiu       $t0, $t0, 0x1448
    ctx->pc = 0x8298d0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 5192));
    // 0x8298d4: 0x8e620034  lw          $v0, 0x34($s3)
    ctx->pc = 0x8298d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
    // 0x8298d8: 0x63178  dsll        $a2, $a2, 5
    ctx->pc = 0x8298d8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 5);
    // 0x8298dc: 0x8e67002c  lw          $a3, 0x2C($s3)
    ctx->pc = 0x8298dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
    // 0x8298e0: 0x529b8  dsll        $a1, $a1, 6
    ctx->pc = 0x8298e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 6);
    // 0x8298e4: 0x8e640038  lw          $a0, 0x38($s3)
    ctx->pc = 0x8298e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 56)));
    // 0x8298e8: 0xc53025  or          $a2, $a2, $a1
    ctx->pc = 0x8298e8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
    // 0x8298ec: 0x8e630030  lw          $v1, 0x30($s3)
    ctx->pc = 0x8298ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x8298f0: 0x21238  dsll        $v0, $v0, 8
    ctx->pc = 0x8298f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 8);
    // 0x8298f4: 0xde650020  ld          $a1, 0x20($s3)
    ctx->pc = 0x8298f4u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x8298f8: 0x471025  or          $v0, $v0, $a3
    ctx->pc = 0x8298f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
    // 0x8298fc: 0x318f8  dsll        $v1, $v1, 3
    ctx->pc = 0x8298fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 3);
    // 0x829900: 0x421f8  dsll        $a0, $a0, 7
    ctx->pc = 0x829900u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 7);
    // 0x829904: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x829904u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x829908: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x829908u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x82990c: 0xfec50000  sd          $a1, 0x0($s6)
    ctx->pc = 0x82990cu;
    WRITE64(ADD32(GPR_U32(ctx, 22), 0), GPR_U64(ctx, 5));
    // 0x829910: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x829910u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x829914: 0xfee20000  sd          $v0, 0x0($s7)
    ctx->pc = 0x829914u;
    WRITE64(ADD32(GPR_U32(ctx, 23), 0), GPR_U64(ctx, 2));
    // 0x829918: 0x8e4500f4  lw          $a1, 0xF4($s2)
    ctx->pc = 0x829918u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 244)));
    // 0x82991c: 0xde820020  ld          $v0, 0x20($s4)
    ctx->pc = 0x82991cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x829920: 0x8e830010  lw          $v1, 0x10($s4)
    ctx->pc = 0x829920u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x829924: 0x216f8  dsll        $v0, $v0, 27
    ctx->pc = 0x829924u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 27);
    // 0x829928: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x829928u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x82992c: 0xae430098  sw          $v1, 0x98($s2)
    ctx->pc = 0x82992cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 152), GPR_U32(ctx, 3));
    // 0x829930: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x829930u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x829934: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x829934u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x829938: 0x8e63005c  lw          $v1, 0x5C($s3)
    ctx->pc = 0x829938u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
    // 0x82993c: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x82993cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x829940: 0x9c440000  lwu         $a0, 0x0($v0)
    ctx->pc = 0x829940u;
    SET_GPR_U32(ctx, 4, READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x829944: 0xae4300e0  sw          $v1, 0xE0($s2)
    ctx->pc = 0x829944u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 224), GPR_U32(ctx, 3));
    // 0x829948: 0xfe4400a0  sd          $a0, 0xA0($s2)
    ctx->pc = 0x829948u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 160), GPR_U64(ctx, 4));
    // 0x82994c: 0x8e620060  lw          $v0, 0x60($s3)
    ctx->pc = 0x82994cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 96)));
    // 0x829950: 0xae4200e4  sw          $v0, 0xE4($s2)
    ctx->pc = 0x829950u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 228), GPR_U32(ctx, 2));
    // 0x829954: 0x8e630044  lw          $v1, 0x44($s3)
    ctx->pc = 0x829954u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 68)));
    // 0x829958: 0xae4300c8  sw          $v1, 0xC8($s2)
    ctx->pc = 0x829958u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 200), GPR_U32(ctx, 3));
    // 0x82995c: 0x8e620048  lw          $v0, 0x48($s3)
    ctx->pc = 0x82995cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 72)));
    // 0x829960: 0xae4200cc  sw          $v0, 0xCC($s2)
    ctx->pc = 0x829960u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 204), GPR_U32(ctx, 2));
    // 0x829964: 0x8e63004c  lw          $v1, 0x4C($s3)
    ctx->pc = 0x829964u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 76)));
    // 0x829968: 0xae4300d0  sw          $v1, 0xD0($s2)
    ctx->pc = 0x829968u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 208), GPR_U32(ctx, 3));
    // 0x82996c: 0x8e620050  lw          $v0, 0x50($s3)
    ctx->pc = 0x82996cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 80)));
    // 0x829970: 0xae4200d4  sw          $v0, 0xD4($s2)
    ctx->pc = 0x829970u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 212), GPR_U32(ctx, 2));
    // 0x829974: 0x8e630054  lw          $v1, 0x54($s3)
    ctx->pc = 0x829974u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 84)));
    // 0x829978: 0xae4300d8  sw          $v1, 0xD8($s2)
    ctx->pc = 0x829978u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 216), GPR_U32(ctx, 3));
    // 0x82997c: 0x8e620058  lw          $v0, 0x58($s3)
    ctx->pc = 0x82997cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 88)));
    // 0x829980: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x829980u;
    {
        const bool branch_taken_0x829980 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x829984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x829980u;
        // 0x829984: 0xae4200dc  sw          $v0, 0xDC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 220), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x829980) {
            ctx->pc = 0x8299ACu;
            goto label_8299ac;
        }
    }
    ctx->pc = 0x829988u;
    // 0x829988: 0x8e4200f0  lw          $v0, 0xF0($s2)
    ctx->pc = 0x829988u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 240)));
    // 0x82998c: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x82998cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x829990: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x829990u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x829994: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x829994u;
    {
        const bool branch_taken_0x829994 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x829998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x829994u;
        // 0x829998: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x829994) {
            ctx->pc = 0x8299C4u;
            goto label_8299c4;
        }
    }
    ctx->pc = 0x82999Cu;
    // 0x82999c: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x82999cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x8299a0: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x8299a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x8299a4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x8299A4u;
    {
        const bool branch_taken_0x8299a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8299A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8299A4u;
        // 0x8299a8: 0x38500001  xori        $s0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8299a4) {
            ctx->pc = 0x8299C4u;
            goto label_8299c4;
        }
    }
    ctx->pc = 0x8299ACu;
label_8299ac:
    // 0x8299ac: 0x8e63000c  lw          $v1, 0xC($s3)
    ctx->pc = 0x8299acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x8299b0: 0x8e640010  lw          $a0, 0x10($s3)
    ctx->pc = 0x8299b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x8299b4: 0x8e4200f8  lw          $v0, 0xF8($s2)
    ctx->pc = 0x8299b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 248)));
    // 0x8299b8: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x8299b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x8299bc: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x8299bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x8299c0: 0x38500001  xori        $s0, $v0, 0x1
    ctx->pc = 0x8299c0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_8299c4:
    // 0x8299c4: 0x5600000e  bnel        $s0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x8299C4u;
    {
        const bool branch_taken_0x8299c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x8299c4) {
            ctx->pc = 0x8299C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8299C4u;
            // 0x8299c8: 0x8e630028  lw          $v1, 0x28($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x829A00u;
            goto label_829a00;
        }
    }
    ctx->pc = 0x8299CCu;
    // 0x8299cc: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x8299ccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x8299d0: 0x8e670004  lw          $a3, 0x4($s3)
    ctx->pc = 0x8299d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x8299d4: 0x8e680008  lw          $t0, 0x8($s3)
    ctx->pc = 0x8299d4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x8299d8: 0x24c62d28  addiu       $a2, $a2, 0x2D28
    ctx->pc = 0x8299d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11560));
    // 0x8299dc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x8299dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8299e0: 0xc1eb608  jal         func_7AD820
    ctx->pc = 0x8299E0u;
    SET_GPR_U32(ctx, 31, 0x8299E8u);
    ctx->pc = 0x8299E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8299E0u;
    // 0x8299e4: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD820u, 0x8299E0u, 0x8299E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8299E8u;
label_8299e8:
    // 0x8299e8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x8299e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8299ec: 0xc20aa88  jal         func_82AA20
    ctx->pc = 0x8299ECu;
    SET_GPR_U32(ctx, 31, 0x8299F4u);
    ctx->pc = 0x8299F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8299ECu;
    // 0x8299f0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82AA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82AA20u, 0x8299ECu, 0x8299F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8299F4u;
label_8299f4:
    // 0x8299f4: 0x12000018  beqz        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x8299F4u;
    {
        const bool branch_taken_0x8299f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x8299F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8299F4u;
        // 0x8299f8: 0xdfbf0180  ld          $ra, 0x180($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 384)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8299f4) {
            ctx->pc = 0x829A58u;
            goto label_829a58;
        }
    }
    ctx->pc = 0x8299FCu;
    // 0x8299fc: 0x8e630028  lw          $v1, 0x28($s3)
    ctx->pc = 0x8299fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
label_829a00:
    // 0x829a00: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x829a00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x829a04: 0x14620014  bne         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x829A04u;
    {
        const bool branch_taken_0x829a04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x829A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x829A04u;
        // 0x829a08: 0xdfbf0180  ld          $ra, 0x180($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 384)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x829a04) {
            ctx->pc = 0x829A58u;
            goto label_829a58;
        }
    }
    ctx->pc = 0x829A0Cu;
    // 0x829a0c: 0x8e4200c4  lw          $v0, 0xC4($s2)
    ctx->pc = 0x829a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 196)));
    // 0x829a10: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x829A10u;
    {
        const bool branch_taken_0x829a10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x829A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x829A10u;
        // 0x829a14: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x829a10) {
            ctx->pc = 0x829A28u;
            goto label_829a28;
        }
    }
    ctx->pc = 0x829A18u;
    // 0x829a18: 0xc20a86c  jal         func_82A1B0
    ctx->pc = 0x829A18u;
    SET_GPR_U32(ctx, 31, 0x829A20u);
    ctx->pc = 0x829A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x829A18u;
    // 0x829a1c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82A1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82A1B0u, 0x829A18u, 0x829A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x829A20u;
label_829a20:
    // 0x829a20: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x829A20u;
    {
        const bool branch_taken_0x829a20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x829A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x829A20u;
        // 0x829a24: 0x8e420008  lw          $v0, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x829a20) {
            ctx->pc = 0x829A34u;
            goto label_829a34;
        }
    }
    ctx->pc = 0x829A28u;
label_829a28:
    // 0x829a28: 0xc20a54c  jal         func_829530
    ctx->pc = 0x829A28u;
    SET_GPR_U32(ctx, 31, 0x829A30u);
    ctx->pc = 0x829A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x829A28u;
    // 0x829a2c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x829530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x829530u, 0x829A28u, 0x829A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x829A30u;
label_829a30:
    // 0x829a30: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x829a30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_829a34:
    // 0x829a34: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x829a34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x829a38: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x829A38u;
    {
        const bool branch_taken_0x829a38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x829A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x829A38u;
        // 0x829a3c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x829a38) {
            ctx->pc = 0x829A50u;
            goto label_829a50;
        }
    }
    ctx->pc = 0x829A40u;
    // 0x829a40: 0x8e420128  lw          $v0, 0x128($s2)
    ctx->pc = 0x829a40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 296)));
    // 0x829a44: 0xae430008  sw          $v1, 0x8($s2)
    ctx->pc = 0x829a44u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 3));
    // 0x829a48: 0xae4200c0  sw          $v0, 0xC0($s2)
    ctx->pc = 0x829a48u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 192), GPR_U32(ctx, 2));
    // 0x829a4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x829a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_829a50:
    // 0x829a50: 0xae420834  sw          $v0, 0x834($s2)
    ctx->pc = 0x829a50u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 2100), GPR_U32(ctx, 2));
    // 0x829a54: 0xdfbf0180  ld          $ra, 0x180($sp)
    ctx->pc = 0x829a54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 384)));
label_829a58:
    // 0x829a58: 0xdfb70170  ld          $s7, 0x170($sp)
    ctx->pc = 0x829a58u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x829a5c: 0xdfb60160  ld          $s6, 0x160($sp)
    ctx->pc = 0x829a5cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x829a60: 0xdfb50150  ld          $s5, 0x150($sp)
    ctx->pc = 0x829a60u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x829a64: 0xdfb40140  ld          $s4, 0x140($sp)
    ctx->pc = 0x829a64u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x829a68: 0xdfb30130  ld          $s3, 0x130($sp)
    ctx->pc = 0x829a68u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x829a6c: 0xdfb20120  ld          $s2, 0x120($sp)
    ctx->pc = 0x829a6cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x829a70: 0xdfb10110  ld          $s1, 0x110($sp)
    ctx->pc = 0x829a70u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x829a74: 0xdfb00100  ld          $s0, 0x100($sp)
    ctx->pc = 0x829a74u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x829a78: 0x3e00008  jr          $ra
    ctx->pc = 0x829A78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x829A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x829A78u;
        // 0x829a7c: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x829A78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x829A80u;
}
