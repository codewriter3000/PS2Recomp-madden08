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

// Function: sub_00826068
// Address: 0x826068 - 0x826288
void sub_00826068_0x826068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00826068_0x826068");
#endif

    switch (ctx->pc) {
        case 0x8260b0u: goto label_8260b0;
        case 0x8260dcu: goto label_8260dc;
        case 0x8260f0u: goto label_8260f0;
        case 0x82611cu: goto label_82611c;
        case 0x826144u: goto label_826144;
        case 0x82614cu: goto label_82614c;
        case 0x82615cu: goto label_82615c;
        case 0x826208u: goto label_826208;
        case 0x82624cu: goto label_82624c;
        case 0x826254u: goto label_826254;
        default: break;
    }

    ctx->pc = 0x826068u;

    // 0x826068: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x826068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x82606c: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x82606cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
    // 0x826070: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x826070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
    // 0x826074: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x826074u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x826078: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x826078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x82607c: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x82607cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x826080: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x826080u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x826084: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x826084u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x826088: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x826088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x82608c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x82608cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x826090: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x826090u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x826094: 0x16800004  bnez        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x826094u;
    {
        const bool branch_taken_0x826094 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x826098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x826094u;
        // 0x826098: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x826094) {
            ctx->pc = 0x8260A8u;
            goto label_8260a8;
        }
    }
    ctx->pc = 0x82609Cu;
    // 0x82609c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x82609cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x8260a0: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x8260A0u;
    {
        const bool branch_taken_0x8260a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8260A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8260A0u;
        // 0x8260a4: 0x34420016  ori         $v0, $v0, 0x16 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8260a0) {
            ctx->pc = 0x82616Cu;
            goto label_82616c;
        }
    }
    ctx->pc = 0x8260A8u;
label_8260a8:
    // 0x8260a8: 0xc2092e2  jal         func_824B88
    ctx->pc = 0x8260A8u;
    SET_GPR_U32(ctx, 31, 0x8260B0u);
    ctx->pc = 0x8260ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8260A8u;
    // 0x8260ac: 0x3c120097  lui         $s2, 0x97 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)151 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x824B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824B88u, 0x8260A8u, 0x8260B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8260B0u;
label_8260b0:
    // 0x8260b0: 0x8e50b8c0  lw          $s0, -0x4740($s2)
    ctx->pc = 0x8260b0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294949056)));
    // 0x8260b4: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8260B4u;
    {
        const bool branch_taken_0x8260b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x8260B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8260B4u;
        // 0x8260b8: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8260b4) {
            ctx->pc = 0x8260C4u;
            goto label_8260c4;
        }
    }
    ctx->pc = 0x8260BCu;
    // 0x8260bc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x8260bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x8260c0: 0xae42b8c0  sw          $v0, -0x4740($s2)
    ctx->pc = 0x8260c0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4294949056), GPR_U32(ctx, 2));
label_8260c4:
    // 0x8260c4: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x8260C4u;
    {
        const bool branch_taken_0x8260c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x8260c4) {
            ctx->pc = 0x8260E8u;
            goto label_8260e8;
        }
    }
    ctx->pc = 0x8260CCu;
    // 0x8260cc: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x8260CCu;
    {
        const bool branch_taken_0x8260cc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x8260cc) {
            ctx->pc = 0x8260DCu;
            goto label_8260dc;
        }
    }
    ctx->pc = 0x8260D4u;
    // 0x8260d4: 0xc2092f6  jal         func_824BD8
    ctx->pc = 0x8260D4u;
    SET_GPR_U32(ctx, 31, 0x8260DCu);
    ctx->pc = 0x824BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824BD8u, 0x8260D4u, 0x8260DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8260DCu;
label_8260dc:
    // 0x8260dc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x8260dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x8260e0: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x8260E0u;
    {
        const bool branch_taken_0x8260e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8260E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8260E0u;
        // 0x8260e4: 0x34428005  ori         $v0, $v0, 0x8005 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32773);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8260e0) {
            ctx->pc = 0x82616Cu;
            goto label_82616c;
        }
    }
    ctx->pc = 0x8260E8u;
label_8260e8:
    // 0x8260e8: 0xc2096d4  jal         func_825B50
    ctx->pc = 0x8260E8u;
    SET_GPR_U32(ctx, 31, 0x8260F0u);
    ctx->pc = 0x825B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x825B50u, 0x8260E8u, 0x8260F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8260F0u;
label_8260f0:
    // 0x8260f0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x8260f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8260f4: 0x623000b  bgezl       $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x8260F4u;
    {
        const bool branch_taken_0x8260f4 = (GPR_S32(ctx, 17) >= 0);
        if (branch_taken_0x8260f4) {
            ctx->pc = 0x8260F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8260F4u;
            // 0x8260f8: 0xae140008  sw          $s4, 0x8($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x826124u;
            goto label_826124;
        }
    }
    ctx->pc = 0x8260FCu;
    // 0x8260fc: 0x8e42b8c0  lw          $v0, -0x4740($s2)
    ctx->pc = 0x8260fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294949056)));
    // 0x826100: 0xae50b8c0  sw          $s0, -0x4740($s2)
    ctx->pc = 0x826100u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4294949056), GPR_U32(ctx, 16));
    // 0x826104: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x826104u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x826108: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x826108u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x82610c: 0x12600017  beqz        $s3, . + 4 + (0x17 << 2)
    ctx->pc = 0x82610Cu;
    {
        const bool branch_taken_0x82610c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x826110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82610Cu;
        // 0x826110: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82610c) {
            ctx->pc = 0x82616Cu;
            goto label_82616c;
        }
    }
    ctx->pc = 0x826114u;
    // 0x826114: 0xc2092f6  jal         func_824BD8
    ctx->pc = 0x826114u;
    SET_GPR_U32(ctx, 31, 0x82611Cu);
    ctx->pc = 0x824BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824BD8u, 0x826114u, 0x82611Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82611Cu;
label_82611c:
    // 0x82611c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x82611Cu;
    {
        const bool branch_taken_0x82611c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x826120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82611Cu;
        // 0x826120: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82611c) {
            ctx->pc = 0x82616Cu;
            goto label_82616c;
        }
    }
    ctx->pc = 0x826124u;
label_826124:
    // 0x826124: 0x3c060082  lui         $a2, 0x82
    ctx->pc = 0x826124u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)130 << 16));
    // 0x826128: 0xae15000c  sw          $s5, 0xC($s0)
    ctx->pc = 0x826128u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 21));
    // 0x82612c: 0x24c66008  addiu       $a2, $a2, 0x6008
    ctx->pc = 0x82612cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24584));
    // 0x826130: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x826130u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
    // 0x826134: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x826134u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x826138: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x826138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82613c: 0xc2097ae  jal         func_825EB8
    ctx->pc = 0x82613Cu;
    SET_GPR_U32(ctx, 31, 0x826144u);
    ctx->pc = 0x826140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82613Cu;
    // 0x826140: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x825EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x825EB8u, 0x82613Cu, 0x826144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x826144u;
label_826144:
    // 0x826144: 0xc209750  jal         func_825D40
    ctx->pc = 0x826144u;
    SET_GPR_U32(ctx, 31, 0x82614Cu);
    ctx->pc = 0x826148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x826144u;
    // 0x826148: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x825D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x825D40u, 0x826144u, 0x82614Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82614Cu;
label_82614c:
    // 0x82614c: 0x12600004  beqz        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x82614Cu;
    {
        const bool branch_taken_0x82614c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x826150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82614Cu;
        // 0x826150: 0x101100  sll         $v0, $s0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82614c) {
            ctx->pc = 0x826160u;
            goto label_826160;
        }
    }
    ctx->pc = 0x826154u;
    // 0x826154: 0xc2092f6  jal         func_824BD8
    ctx->pc = 0x826154u;
    SET_GPR_U32(ctx, 31, 0x82615Cu);
    ctx->pc = 0x824BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824BD8u, 0x826154u, 0x82615Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82615Cu;
label_82615c:
    // 0x82615c: 0x101100  sll         $v0, $s0, 4
    ctx->pc = 0x82615cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
label_826160:
    // 0x826160: 0x322300fe  andi        $v1, $s1, 0xFE
    ctx->pc = 0x826160u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)254);
    // 0x826164: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x826164u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x826168: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x826168u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
label_82616c:
    // 0x82616c: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x82616cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x826170: 0xdfb60060  ld          $s6, 0x60($sp)
    ctx->pc = 0x826170u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x826174: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x826174u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x826178: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x826178u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x82617c: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x82617cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x826180: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x826180u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x826184: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x826184u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x826188: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x826188u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x82618c: 0x3e00008  jr          $ra
    ctx->pc = 0x82618Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x826190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82618Cu;
        // 0x826190: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82618Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x826194u;
    // 0x826194: 0x0  nop
    ctx->pc = 0x826194u;
    // NOP
    // 0x826198: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x826198u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x82619c: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x82619cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
    // 0x8261a0: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x8261a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x8261a4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x8261a4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8261a8: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x8261a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x8261ac: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x8261acu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8261b0: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x8261b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x8261b4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x8261b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8261b8: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x8261b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x8261bc: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x8261bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x8261c0: 0x16600004  bnez        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x8261C0u;
    {
        const bool branch_taken_0x8261c0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x8261C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8261C0u;
        // 0x8261c4: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8261c0) {
            ctx->pc = 0x8261D4u;
            goto label_8261d4;
        }
    }
    ctx->pc = 0x8261C8u;
    // 0x8261c8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x8261c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x8261cc: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x8261CCu;
    {
        const bool branch_taken_0x8261cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8261D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8261CCu;
        // 0x8261d0: 0x34420016  ori         $v0, $v0, 0x16 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8261cc) {
            ctx->pc = 0x826264u;
            goto label_826264;
        }
    }
    ctx->pc = 0x8261D4u;
label_8261d4:
    // 0x8261d4: 0x3c120097  lui         $s2, 0x97
    ctx->pc = 0x8261d4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)151 << 16));
    // 0x8261d8: 0x8e50b8c0  lw          $s0, -0x4740($s2)
    ctx->pc = 0x8261d8u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x96B8C0u));
    // 0x8261dc: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8261DCu;
    {
        const bool branch_taken_0x8261dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x8261dc) {
            ctx->pc = 0x8261ECu;
            goto label_8261ec;
        }
    }
    ctx->pc = 0x8261E4u;
    // 0x8261e4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x8261e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x8261e8: 0xae42b8c0  sw          $v0, -0x4740($s2)
    ctx->pc = 0x8261e8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4294949056), GPR_U32(ctx, 2));
label_8261ec:
    // 0x8261ec: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x8261ECu;
    {
        const bool branch_taken_0x8261ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x8261ec) {
            ctx->pc = 0x826200u;
            goto label_826200;
        }
    }
    ctx->pc = 0x8261F4u;
    // 0x8261f4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x8261f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x8261f8: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x8261F8u;
    {
        const bool branch_taken_0x8261f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8261FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8261F8u;
        // 0x8261fc: 0x34428005  ori         $v0, $v0, 0x8005 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32773);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8261f8) {
            ctx->pc = 0x826264u;
            goto label_826264;
        }
    }
    ctx->pc = 0x826200u;
label_826200:
    // 0x826200: 0xc2096b8  jal         func_825AE0
    ctx->pc = 0x826200u;
    SET_GPR_U32(ctx, 31, 0x826208u);
    ctx->pc = 0x825AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x825AE0u, 0x826200u, 0x826208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x826208u;
label_826208:
    // 0x826208: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x826208u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82620c: 0x6230007  bgezl       $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x82620Cu;
    {
        const bool branch_taken_0x82620c = (GPR_S32(ctx, 17) >= 0);
        if (branch_taken_0x82620c) {
            ctx->pc = 0x826210u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x82620Cu;
            // 0x826210: 0xae130008  sw          $s3, 0x8($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x82622Cu;
            goto label_82622c;
        }
    }
    ctx->pc = 0x826214u;
    // 0x826214: 0x8e43b8c0  lw          $v1, -0x4740($s2)
    ctx->pc = 0x826214u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294949056)));
    // 0x826218: 0xae50b8c0  sw          $s0, -0x4740($s2)
    ctx->pc = 0x826218u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4294949056), GPR_U32(ctx, 16));
    // 0x82621c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x82621cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x826220: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x826220u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x826224: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x826224u;
    {
        const bool branch_taken_0x826224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x826228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x826224u;
        // 0x826228: 0xdfbf0060  ld          $ra, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x826224) {
            ctx->pc = 0x826268u;
            goto label_826268;
        }
    }
    ctx->pc = 0x82622Cu;
label_82622c:
    // 0x82622c: 0x3c060082  lui         $a2, 0x82
    ctx->pc = 0x82622cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)130 << 16));
    // 0x826230: 0xae14000c  sw          $s4, 0xC($s0)
    ctx->pc = 0x826230u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 20));
    // 0x826234: 0x24c66008  addiu       $a2, $a2, 0x6008
    ctx->pc = 0x826234u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24584));
    // 0x826238: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x826238u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
    // 0x82623c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x82623cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x826240: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x826240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x826244: 0xc209770  jal         func_825DC0
    ctx->pc = 0x826244u;
    SET_GPR_U32(ctx, 31, 0x82624Cu);
    ctx->pc = 0x826248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x826244u;
    // 0x826248: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x825DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x825DC0u, 0x826244u, 0x82624Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82624Cu;
label_82624c:
    // 0x82624c: 0xc209724  jal         func_825C90
    ctx->pc = 0x82624Cu;
    SET_GPR_U32(ctx, 31, 0x826254u);
    ctx->pc = 0x826250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82624Cu;
    // 0x826250: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x825C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x825C90u, 0x82624Cu, 0x826254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x826254u;
label_826254:
    // 0x826254: 0x101100  sll         $v0, $s0, 4
    ctx->pc = 0x826254u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x826258: 0x322300fe  andi        $v1, $s1, 0xFE
    ctx->pc = 0x826258u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)254);
    // 0x82625c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x82625cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x826260: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x826260u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
label_826264:
    // 0x826264: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x826264u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_826268:
    // 0x826268: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x826268u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x82626c: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x82626cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x826270: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x826270u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x826274: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x826274u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x826278: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x826278u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x82627c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x82627cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x826280: 0x3e00008  jr          $ra
    ctx->pc = 0x826280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x826284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x826280u;
        // 0x826284: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x826280u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x826288u;
}
