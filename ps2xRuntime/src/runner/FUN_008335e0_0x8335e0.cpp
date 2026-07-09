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

// Function: FUN_008335e0
// Address: 0x8335e0 - 0x8339d0
void FUN_008335e0_0x8335e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_008335e0_0x8335e0");
#endif

    switch (ctx->pc) {
        case 0x833668u: goto label_833668;
        case 0x833674u: goto label_833674;
        case 0x8336d0u: goto label_8336d0;
        case 0x833700u: goto label_833700;
        case 0x833758u: goto label_833758;
        case 0x833788u: goto label_833788;
        case 0x833860u: goto label_833860;
        case 0x8338f0u: goto label_8338f0;
        default: break;
    }

    ctx->pc = 0x8335e0u;

    // 0x8335e0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x8335e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8335e4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x8335e4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x8335e8: 0x2403c  dsll32      $t0, $v0, 0
    ctx->pc = 0x8335e8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) << (32 + 0));
    // 0x8335ec: 0x8403f  dsra32      $t0, $t0, 0
    ctx->pc = 0x8335ecu;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 0));
    // 0x8335f0: 0x2383f  dsra32      $a3, $v0, 0
    ctx->pc = 0x8335f0u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x8335f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x8335f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x8335f8: 0x100602d  daddu       $t4, $t0, $zero
    ctx->pc = 0x8335f8u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8335fc: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x8335fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x833600: 0x2503c  dsll32      $t2, $v0, 0
    ctx->pc = 0x833600u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) << (32 + 0));
    // 0x833604: 0xa503f  dsra32      $t2, $t2, 0
    ctx->pc = 0x833604u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 0));
    // 0x833608: 0x2483f  dsra32      $t1, $v0, 0
    ctx->pc = 0x833608u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x83360c: 0x140682d  daddu       $t5, $t2, $zero
    ctx->pc = 0x83360cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x833610: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x833610u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x833614: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x833614u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x833618: 0xe35824  and         $t3, $a3, $v1
    ctx->pc = 0x833618u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 7) & GPR_U64(ctx, 3));
    // 0x83361c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x83361cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x833620: 0x1224824  and         $t1, $t1, $v0
    ctx->pc = 0x833620u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & GPR_U64(ctx, 2));
    // 0x833624: 0x12a1825  or          $v1, $t1, $t2
    ctx->pc = 0x833624u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 9) | GPR_U64(ctx, 10));
    // 0x833628: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x833628u;
    {
        const bool branch_taken_0x833628 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x83362Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833628u;
        // 0x83362c: 0xeb3826  xor         $a3, $a3, $t3 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) ^ GPR_U64(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x833628) {
            ctx->pc = 0x833660u;
            goto label_833660;
        }
    }
    ctx->pc = 0x833630u;
    // 0x833630: 0x3c027fef  lui         $v0, 0x7FEF
    ctx->pc = 0x833630u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32751 << 16));
    // 0x833634: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x833634u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x833638: 0x47102a  slt         $v0, $v0, $a3
    ctx->pc = 0x833638u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x83363c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x83363Cu;
    {
        const bool branch_taken_0x83363c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x833640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83363Cu;
        // 0x833640: 0xa1023  negu        $v0, $t2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83363c) {
            ctx->pc = 0x833660u;
            goto label_833660;
        }
    }
    ctx->pc = 0x833644u;
    // 0x833644: 0x3c037ff0  lui         $v1, 0x7FF0
    ctx->pc = 0x833644u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32752 << 16));
    // 0x833648: 0x1421025  or          $v0, $t2, $v0
    ctx->pc = 0x833648u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 10) | GPR_U64(ctx, 2));
    // 0x83364c: 0x217c2  srl         $v0, $v0, 31
    ctx->pc = 0x83364cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x833650: 0x1221025  or          $v0, $t1, $v0
    ctx->pc = 0x833650u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) | GPR_U64(ctx, 2));
    // 0x833654: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x833654u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x833658: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x833658u;
    {
        const bool branch_taken_0x833658 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x83365Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833658u;
        // 0x83365c: 0x127102a  slt         $v0, $t1, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x833658) {
            ctx->pc = 0x83367Cu;
            goto label_83367c;
        }
    }
    ctx->pc = 0x833660u;
label_833660:
    // 0x833660: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x833660u;
    SET_GPR_U32(ctx, 31, 0x833668u);
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x833660u, 0x833668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x833668u;
label_833668:
    // 0x833668: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x833668u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83366c: 0xc1e0dc6  jal         func_783718
    ctx->pc = 0x83366Cu;
    SET_GPR_U32(ctx, 31, 0x833674u);
    ctx->pc = 0x833670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83366Cu;
    // 0x833670: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783718u, 0x83366Cu, 0x833674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x833674u;
label_833674:
    // 0x833674: 0x100000d4  b           . + 4 + (0xD4 << 2)
    ctx->pc = 0x833674u;
    {
        const bool branch_taken_0x833674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x833678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833674u;
        // 0x833678: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x833674) {
            ctx->pc = 0x8339C8u;
            goto label_8339c8;
        }
    }
    ctx->pc = 0x83367Cu;
label_83367c:
    // 0x83367c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x83367Cu;
    {
        const bool branch_taken_0x83367c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x833680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83367Cu;
        // 0x833680: 0x3c02000f  lui         $v0, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83367c) {
            ctx->pc = 0x8336A8u;
            goto label_8336a8;
        }
    }
    ctx->pc = 0x833684u;
    // 0x833684: 0xe9102a  slt         $v0, $a3, $t1
    ctx->pc = 0x833684u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x833688: 0x144000ce  bnez        $v0, . + 4 + (0xCE << 2)
    ctx->pc = 0x833688u;
    {
        const bool branch_taken_0x833688 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83368Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833688u;
        // 0x83368c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x833688) {
            ctx->pc = 0x8339C4u;
            goto label_8339c4;
        }
    }
    ctx->pc = 0x833690u;
    // 0x833690: 0x10a102b  sltu        $v0, $t0, $t2
    ctx->pc = 0x833690u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x833694: 0x544000cb  bnel        $v0, $zero, . + 4 + (0xCB << 2)
    ctx->pc = 0x833694u;
    {
        const bool branch_taken_0x833694 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x833694) {
            ctx->pc = 0x833698u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x833694u;
            // 0x833698: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8339C4u;
            goto label_8339c4;
        }
    }
    ctx->pc = 0x83369Cu;
    // 0x83369c: 0x110a00bb  beq         $t0, $t2, . + 4 + (0xBB << 2)
    ctx->pc = 0x83369Cu;
    {
        const bool branch_taken_0x83369c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 10));
        ctx->pc = 0x8336A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83369Cu;
        // 0x8336a0: 0xb1fc2  srl         $v1, $t3, 31 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 11), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83369c) {
            ctx->pc = 0x83398Cu;
            goto label_83398c;
        }
    }
    ctx->pc = 0x8336A4u;
    // 0x8336a4: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x8336a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
label_8336a8:
    // 0x8336a8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x8336a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x8336ac: 0x47102a  slt         $v0, $v0, $a3
    ctx->pc = 0x8336acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x8336b0: 0x5440001c  bnel        $v0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x8336B0u;
    {
        const bool branch_taken_0x8336b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8336b0) {
            ctx->pc = 0x8336B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8336B0u;
            // 0x8336b4: 0x71503  sra         $v0, $a3, 20 (Delay Slot)
            SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 7), 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x833724u;
            goto label_833724;
        }
    }
    ctx->pc = 0x8336B8u;
    // 0x8336b8: 0x14e0000e  bnez        $a3, . + 4 + (0xE << 2)
    ctx->pc = 0x8336B8u;
    {
        const bool branch_taken_0x8336b8 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x8336BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8336B8u;
        // 0x8336bc: 0x712c0  sll         $v0, $a3, 11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8336b8) {
            ctx->pc = 0x8336F4u;
            goto label_8336f4;
        }
    }
    ctx->pc = 0x8336C0u;
    // 0x8336c0: 0x2405fbed  addiu       $a1, $zero, -0x413
    ctx->pc = 0x8336c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966253));
    // 0x8336c4: 0x19800018  blez        $t4, . + 4 + (0x18 << 2)
    ctx->pc = 0x8336C4u;
    {
        const bool branch_taken_0x8336c4 = (GPR_S32(ctx, 12) <= 0);
        ctx->pc = 0x8336C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8336C4u;
        // 0x8336c8: 0x180102d  daddu       $v0, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8336c4) {
            ctx->pc = 0x833728u;
            goto label_833728;
        }
    }
    ctx->pc = 0x8336CCu;
    // 0x8336cc: 0x0  nop
    ctx->pc = 0x8336ccu;
    // NOP
label_8336d0:
    // 0x8336d0: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x8336d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x8336d4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x8336d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x8336d8: 0x0  nop
    ctx->pc = 0x8336d8u;
    // NOP
    // 0x8336dc: 0x0  nop
    ctx->pc = 0x8336dcu;
    // NOP
    // 0x8336e0: 0x0  nop
    ctx->pc = 0x8336e0u;
    // NOP
    // 0x8336e4: 0x1c40fffa  bgtz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x8336E4u;
    {
        const bool branch_taken_0x8336e4 = (GPR_S32(ctx, 2) > 0);
        if (branch_taken_0x8336e4) {
            ctx->pc = 0x8336D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8336d0;
        }
    }
    ctx->pc = 0x8336ECu;
    // 0x8336ec: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x8336ECu;
    {
        const bool branch_taken_0x8336ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8336F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8336ECu;
        // 0x8336f0: 0x3c02000f  lui         $v0, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8336ec) {
            ctx->pc = 0x83372Cu;
            goto label_83372c;
        }
    }
    ctx->pc = 0x8336F4u;
label_8336f4:
    // 0x8336f4: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x8336F4u;
    {
        const bool branch_taken_0x8336f4 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x8336F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8336F4u;
        // 0x8336f8: 0x2405fc02  addiu       $a1, $zero, -0x3FE (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966274));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8336f4) {
            ctx->pc = 0x833728u;
            goto label_833728;
        }
    }
    ctx->pc = 0x8336FCu;
    // 0x8336fc: 0x0  nop
    ctx->pc = 0x8336fcu;
    // NOP
label_833700:
    // 0x833700: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x833700u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x833704: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x833704u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x833708: 0x0  nop
    ctx->pc = 0x833708u;
    // NOP
    // 0x83370c: 0x0  nop
    ctx->pc = 0x83370cu;
    // NOP
    // 0x833710: 0x0  nop
    ctx->pc = 0x833710u;
    // NOP
    // 0x833714: 0x1c40fffa  bgtz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x833714u;
    {
        const bool branch_taken_0x833714 = (GPR_S32(ctx, 2) > 0);
        if (branch_taken_0x833714) {
            ctx->pc = 0x833700u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_833700;
        }
    }
    ctx->pc = 0x83371Cu;
    // 0x83371c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x83371Cu;
    {
        const bool branch_taken_0x83371c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x833720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83371Cu;
        // 0x833720: 0x3c02000f  lui         $v0, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83371c) {
            ctx->pc = 0x83372Cu;
            goto label_83372c;
        }
    }
    ctx->pc = 0x833724u;
label_833724:
    // 0x833724: 0x2445fc01  addiu       $a1, $v0, -0x3FF
    ctx->pc = 0x833724u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966273));
label_833728:
    // 0x833728: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x833728u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
label_83372c:
    // 0x83372c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x83372cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x833730: 0x49102a  slt         $v0, $v0, $t1
    ctx->pc = 0x833730u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x833734: 0x5440001d  bnel        $v0, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x833734u;
    {
        const bool branch_taken_0x833734 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x833734) {
            ctx->pc = 0x833738u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x833734u;
            // 0x833738: 0x91503  sra         $v0, $t1, 20 (Delay Slot)
            SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 9), 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8337ACu;
            goto label_8337ac;
        }
    }
    ctx->pc = 0x83373Cu;
    // 0x83373c: 0x1520000f  bnez        $t1, . + 4 + (0xF << 2)
    ctx->pc = 0x83373Cu;
    {
        const bool branch_taken_0x83373c = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x833740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83373Cu;
        // 0x833740: 0x912c0  sll         $v0, $t1, 11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83373c) {
            ctx->pc = 0x83377Cu;
            goto label_83377c;
        }
    }
    ctx->pc = 0x833744u;
    // 0x833744: 0x2404fbed  addiu       $a0, $zero, -0x413
    ctx->pc = 0x833744u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966253));
    // 0x833748: 0x19a0001b  blez        $t5, . + 4 + (0x1B << 2)
    ctx->pc = 0x833748u;
    {
        const bool branch_taken_0x833748 = (GPR_S32(ctx, 13) <= 0);
        ctx->pc = 0x83374Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833748u;
        // 0x83374c: 0x1a0102d  daddu       $v0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x833748) {
            ctx->pc = 0x8337B8u;
            goto label_8337b8;
        }
    }
    ctx->pc = 0x833750u;
    // 0x833750: 0x28a3fc02  slti        $v1, $a1, -0x3FE
    ctx->pc = 0x833750u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4294966274) ? 1 : 0);
    // 0x833754: 0x0  nop
    ctx->pc = 0x833754u;
    // NOP
label_833758:
    // 0x833758: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x833758u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x83375c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x83375cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x833760: 0x0  nop
    ctx->pc = 0x833760u;
    // NOP
    // 0x833764: 0x0  nop
    ctx->pc = 0x833764u;
    // NOP
    // 0x833768: 0x0  nop
    ctx->pc = 0x833768u;
    // NOP
    // 0x83376c: 0x1c40fffa  bgtz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x83376Cu;
    {
        const bool branch_taken_0x83376c = (GPR_S32(ctx, 2) > 0);
        if (branch_taken_0x83376c) {
            ctx->pc = 0x833758u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_833758;
        }
    }
    ctx->pc = 0x833774u;
    // 0x833774: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x833774u;
    {
        const bool branch_taken_0x833774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x833774) {
            ctx->pc = 0x8337BCu;
            goto label_8337bc;
        }
    }
    ctx->pc = 0x83377Cu;
label_83377c:
    // 0x83377c: 0x1840000e  blez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x83377Cu;
    {
        const bool branch_taken_0x83377c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x833780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83377Cu;
        // 0x833780: 0x2404fc02  addiu       $a0, $zero, -0x3FE (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966274));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83377c) {
            ctx->pc = 0x8337B8u;
            goto label_8337b8;
        }
    }
    ctx->pc = 0x833784u;
    // 0x833784: 0x28a3fc02  slti        $v1, $a1, -0x3FE
    ctx->pc = 0x833784u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4294966274) ? 1 : 0);
label_833788:
    // 0x833788: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x833788u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x83378c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x83378cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x833790: 0x0  nop
    ctx->pc = 0x833790u;
    // NOP
    // 0x833794: 0x0  nop
    ctx->pc = 0x833794u;
    // NOP
    // 0x833798: 0x0  nop
    ctx->pc = 0x833798u;
    // NOP
    // 0x83379c: 0x1c40fffa  bgtz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x83379Cu;
    {
        const bool branch_taken_0x83379c = (GPR_S32(ctx, 2) > 0);
        if (branch_taken_0x83379c) {
            ctx->pc = 0x833788u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_833788;
        }
    }
    ctx->pc = 0x8337A4u;
    // 0x8337a4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x8337A4u;
    {
        const bool branch_taken_0x8337a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x8337a4) {
            ctx->pc = 0x8337BCu;
            goto label_8337bc;
        }
    }
    ctx->pc = 0x8337ACu;
label_8337ac:
    // 0x8337ac: 0x28a3fc02  slti        $v1, $a1, -0x3FE
    ctx->pc = 0x8337acu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4294966274) ? 1 : 0);
    // 0x8337b0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x8337B0u;
    {
        const bool branch_taken_0x8337b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8337B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8337B0u;
        // 0x8337b4: 0x2444fc01  addiu       $a0, $v0, -0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966273));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8337b0) {
            ctx->pc = 0x8337BCu;
            goto label_8337bc;
        }
    }
    ctx->pc = 0x8337B8u;
label_8337b8:
    // 0x8337b8: 0x28a3fc02  slti        $v1, $a1, -0x3FE
    ctx->pc = 0x8337b8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4294966274) ? 1 : 0);
label_8337bc:
    // 0x8337bc: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x8337BCu;
    {
        const bool branch_taken_0x8337bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8337C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8337BCu;
        // 0x8337c0: 0x2402fc02  addiu       $v0, $zero, -0x3FE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966274));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8337bc) {
            ctx->pc = 0x8337DCu;
            goto label_8337dc;
        }
    }
    ctx->pc = 0x8337C4u;
    // 0x8337c4: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x8337c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x8337c8: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x8337c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x8337cc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x8337ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x8337d0: 0xe21024  and         $v0, $a3, $v0
    ctx->pc = 0x8337d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & GPR_U64(ctx, 2));
    // 0x8337d4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x8337D4u;
    {
        const bool branch_taken_0x8337d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8337D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8337D4u;
        // 0x8337d8: 0x433825  or          $a3, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8337d4) {
            ctx->pc = 0x833808u;
            goto label_833808;
        }
    }
    ctx->pc = 0x8337DCu;
label_8337dc:
    // 0x8337dc: 0x453023  subu        $a2, $v0, $a1
    ctx->pc = 0x8337dcu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x8337e0: 0x28c30020  slti        $v1, $a2, 0x20
    ctx->pc = 0x8337e0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x8337e4: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x8337E4u;
    {
        const bool branch_taken_0x8337e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x8337E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8337E4u;
        // 0x8337e8: 0x61023  negu        $v0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8337e4) {
            ctx->pc = 0x833800u;
            goto label_833800;
        }
    }
    ctx->pc = 0x8337ECu;
    // 0x8337ec: 0xc71804  sllv        $v1, $a3, $a2
    ctx->pc = 0x8337ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), GPR_U32(ctx, 6) & 0x1F));
    // 0x8337f0: 0x4c1006  srlv        $v0, $t4, $v0
    ctx->pc = 0x8337f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 12), GPR_U32(ctx, 2) & 0x1F));
    // 0x8337f4: 0xcc4004  sllv        $t0, $t4, $a2
    ctx->pc = 0x8337f4u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 12), GPR_U32(ctx, 6) & 0x1F));
    // 0x8337f8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8337F8u;
    {
        const bool branch_taken_0x8337f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8337FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8337F8u;
        // 0x8337fc: 0x623825  or          $a3, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8337f8) {
            ctx->pc = 0x833808u;
            goto label_833808;
        }
    }
    ctx->pc = 0x833800u;
label_833800:
    // 0x833800: 0xcc3804  sllv        $a3, $t4, $a2
    ctx->pc = 0x833800u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 12), GPR_U32(ctx, 6) & 0x1F));
    // 0x833804: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x833804u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_833808:
    // 0x833808: 0x288cfc02  slti        $t4, $a0, -0x3FE
    ctx->pc = 0x833808u;
    SET_GPR_U64(ctx, 12, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4294966274) ? 1 : 0);
    // 0x83380c: 0x15800007  bnez        $t4, . + 4 + (0x7 << 2)
    ctx->pc = 0x83380Cu;
    {
        const bool branch_taken_0x83380c = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x833810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83380Cu;
        // 0x833810: 0x2402fc02  addiu       $v0, $zero, -0x3FE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966274));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83380c) {
            ctx->pc = 0x83382Cu;
            goto label_83382c;
        }
    }
    ctx->pc = 0x833814u;
    // 0x833814: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x833814u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x833818: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x833818u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x83381c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x83381cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x833820: 0x1221024  and         $v0, $t1, $v0
    ctx->pc = 0x833820u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) & GPR_U64(ctx, 2));
    // 0x833824: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x833824u;
    {
        const bool branch_taken_0x833824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x833828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833824u;
        // 0x833828: 0x434825  or          $t1, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x833824) {
            ctx->pc = 0x833858u;
            goto label_833858;
        }
    }
    ctx->pc = 0x83382Cu;
label_83382c:
    // 0x83382c: 0x443023  subu        $a2, $v0, $a0
    ctx->pc = 0x83382cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x833830: 0x28c30020  slti        $v1, $a2, 0x20
    ctx->pc = 0x833830u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x833834: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x833834u;
    {
        const bool branch_taken_0x833834 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x833838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833834u;
        // 0x833838: 0x61023  negu        $v0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x833834) {
            ctx->pc = 0x833850u;
            goto label_833850;
        }
    }
    ctx->pc = 0x83383Cu;
    // 0x83383c: 0xc91804  sllv        $v1, $t1, $a2
    ctx->pc = 0x83383cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), GPR_U32(ctx, 6) & 0x1F));
    // 0x833840: 0x4d1006  srlv        $v0, $t5, $v0
    ctx->pc = 0x833840u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 13), GPR_U32(ctx, 2) & 0x1F));
    // 0x833844: 0xcd5004  sllv        $t2, $t5, $a2
    ctx->pc = 0x833844u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 13), GPR_U32(ctx, 6) & 0x1F));
    // 0x833848: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x833848u;
    {
        const bool branch_taken_0x833848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83384Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833848u;
        // 0x83384c: 0x624825  or          $t1, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x833848) {
            ctx->pc = 0x833858u;
            goto label_833858;
        }
    }
    ctx->pc = 0x833850u;
label_833850:
    // 0x833850: 0xcd4804  sllv        $t1, $t5, $a2
    ctx->pc = 0x833850u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 13), GPR_U32(ctx, 6) & 0x1F));
    // 0x833854: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x833854u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_833858:
    // 0x833858: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x833858u;
    {
        const bool branch_taken_0x833858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83385Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833858u;
        // 0x83385c: 0xa43023  subu        $a2, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x833858) {
            ctx->pc = 0x8338A0u;
            goto label_8338a0;
        }
    }
    ctx->pc = 0x833860u;
label_833860:
    // 0x833860: 0xe91823  subu        $v1, $a3, $t1
    ctx->pc = 0x833860u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
    // 0x833864: 0x10a102b  sltu        $v0, $t0, $t2
    ctx->pc = 0x833864u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x833868: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x833868u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x83386c: 0x4610006  bgez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x83386Cu;
    {
        const bool branch_taken_0x83386c = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x833870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83386Cu;
        // 0x833870: 0x10a2823  subu        $a1, $t0, $t2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83386c) {
            ctx->pc = 0x833888u;
            goto label_833888;
        }
    }
    ctx->pc = 0x833874u;
    // 0x833874: 0x817c2  srl         $v0, $t0, 31
    ctx->pc = 0x833874u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 8), 31));
    // 0x833878: 0x71840  sll         $v1, $a3, 1
    ctx->pc = 0x833878u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x83387c: 0x623821  addu        $a3, $v1, $v0
    ctx->pc = 0x83387cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x833880: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x833880u;
    {
        const bool branch_taken_0x833880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x833884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833880u;
        // 0x833884: 0x84040  sll         $t0, $t0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x833880) {
            ctx->pc = 0x8338A0u;
            goto label_8338a0;
        }
    }
    ctx->pc = 0x833888u;
label_833888:
    // 0x833888: 0x651025  or          $v0, $v1, $a1
    ctx->pc = 0x833888u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x83388c: 0x1040003e  beqz        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x83388Cu;
    {
        const bool branch_taken_0x83388c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x833890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83388Cu;
        // 0x833890: 0x31840  sll         $v1, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83388c) {
            ctx->pc = 0x833988u;
            goto label_833988;
        }
    }
    ctx->pc = 0x833894u;
    // 0x833894: 0x517c2  srl         $v0, $a1, 31
    ctx->pc = 0x833894u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x833898: 0x623821  addu        $a3, $v1, $v0
    ctx->pc = 0x833898u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x83389c: 0x54040  sll         $t0, $a1, 1
    ctx->pc = 0x83389cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
label_8338a0:
    // 0x8338a0: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x8338a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8338a4: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x8338A4u;
    {
        const bool branch_taken_0x8338a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8338A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8338A4u;
        // 0x8338a8: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8338a4) {
            ctx->pc = 0x833860u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_833860;
        }
    }
    ctx->pc = 0x8338ACu;
    // 0x8338ac: 0xe91823  subu        $v1, $a3, $t1
    ctx->pc = 0x8338acu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
    // 0x8338b0: 0x10a102b  sltu        $v0, $t0, $t2
    ctx->pc = 0x8338b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x8338b4: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x8338b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x8338b8: 0x4600003  bltz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x8338B8u;
    {
        const bool branch_taken_0x8338b8 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x8338BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8338B8u;
        // 0x8338bc: 0x10a2823  subu        $a1, $t0, $t2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8338b8) {
            ctx->pc = 0x8338C8u;
            goto label_8338c8;
        }
    }
    ctx->pc = 0x8338C0u;
    // 0x8338c0: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x8338c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8338c4: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x8338c4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_8338c8:
    // 0x8338c8: 0xe81025  or          $v0, $a3, $t0
    ctx->pc = 0x8338c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x8338cc: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x8338CCu;
    {
        const bool branch_taken_0x8338cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8338D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8338CCu;
        // 0x8338d0: 0xb1fc2  srl         $v1, $t3, 31 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 11), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8338cc) {
            ctx->pc = 0x83398Cu;
            goto label_83398c;
        }
    }
    ctx->pc = 0x8338D4u;
    // 0x8338d4: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x8338d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x8338d8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x8338d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x8338dc: 0x47102a  slt         $v0, $v0, $a3
    ctx->pc = 0x8338dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x8338e0: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x8338E0u;
    {
        const bool branch_taken_0x8338e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8338e0) {
            ctx->pc = 0x833914u;
            goto label_833914;
        }
    }
    ctx->pc = 0x8338E8u;
    // 0x8338e8: 0x3c05000f  lui         $a1, 0xF
    ctx->pc = 0x8338e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)15 << 16));
    // 0x8338ec: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x8338ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
label_8338f0:
    // 0x8338f0: 0x71040  sll         $v0, $a3, 1
    ctx->pc = 0x8338f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x8338f4: 0x81fc2  srl         $v1, $t0, 31
    ctx->pc = 0x8338f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 8), 31));
    // 0x8338f8: 0x433821  addu        $a3, $v0, $v1
    ctx->pc = 0x8338f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8338fc: 0x84040  sll         $t0, $t0, 1
    ctx->pc = 0x8338fcu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x833900: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x833900u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x833904: 0xa7102a  slt         $v0, $a1, $a3
    ctx->pc = 0x833904u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x833908: 0x1040fff9  beqz        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x833908u;
    {
        const bool branch_taken_0x833908 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x833908) {
            ctx->pc = 0x8338F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8338f0;
        }
    }
    ctx->pc = 0x833910u;
    // 0x833910: 0x288cfc02  slti        $t4, $a0, -0x3FE
    ctx->pc = 0x833910u;
    SET_GPR_U64(ctx, 12, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4294966274) ? 1 : 0);
label_833914:
    // 0x833914: 0x1580000c  bnez        $t4, . + 4 + (0xC << 2)
    ctx->pc = 0x833914u;
    {
        const bool branch_taken_0x833914 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x833918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833914u;
        // 0x833918: 0x2402fc02  addiu       $v0, $zero, -0x3FE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966274));
        ctx->in_delay_slot = false;
        if (branch_taken_0x833914) {
            ctx->pc = 0x833948u;
            goto label_833948;
        }
    }
    ctx->pc = 0x83391Cu;
    // 0x83391c: 0x248403ff  addiu       $a0, $a0, 0x3FF
    ctx->pc = 0x83391cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1023));
    // 0x833920: 0x3c02fff0  lui         $v0, 0xFFF0
    ctx->pc = 0x833920u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65520 << 16));
    // 0x833924: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x833924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x833928: 0x42500  sll         $a0, $a0, 20
    ctx->pc = 0x833928u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 20));
    // 0x83392c: 0x443825  or          $a3, $v0, $a0
    ctx->pc = 0x83392cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x833930: 0xeb1825  or          $v1, $a3, $t3
    ctx->pc = 0x833930u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) | GPR_U64(ctx, 11));
    // 0x833934: 0x8103c  dsll32      $v0, $t0, 0
    ctx->pc = 0x833934u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) << (32 + 0));
    // 0x833938: 0x3703c  dsll32      $t6, $v1, 0
    ctx->pc = 0x833938u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 3) << (32 + 0));
    // 0x83393c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x83393cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x833940: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x833940u;
    {
        const bool branch_taken_0x833940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x833944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833940u;
        // 0x833944: 0x1c22025  or          $a0, $t6, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 14) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x833940) {
            ctx->pc = 0x8339C0u;
            goto label_8339c0;
        }
    }
    ctx->pc = 0x833948u;
label_833948:
    // 0x833948: 0x443023  subu        $a2, $v0, $a0
    ctx->pc = 0x833948u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x83394c: 0x28c30015  slti        $v1, $a2, 0x15
    ctx->pc = 0x83394cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x833950: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x833950u;
    {
        const bool branch_taken_0x833950 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x833954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833950u;
        // 0x833954: 0x61023  negu        $v0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x833950) {
            ctx->pc = 0x83396Cu;
            goto label_83396c;
        }
    }
    ctx->pc = 0x833958u;
    // 0x833958: 0xc81806  srlv        $v1, $t0, $a2
    ctx->pc = 0x833958u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 8), GPR_U32(ctx, 6) & 0x1F));
    // 0x83395c: 0x471004  sllv        $v0, $a3, $v0
    ctx->pc = 0x83395cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), GPR_U32(ctx, 2) & 0x1F));
    // 0x833960: 0x624025  or          $t0, $v1, $v0
    ctx->pc = 0x833960u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x833964: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x833964u;
    {
        const bool branch_taken_0x833964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x833968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833964u;
        // 0x833968: 0xc73807  srav        $a3, $a3, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), GPR_U32(ctx, 6) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x833964) {
            ctx->pc = 0x8339ACu;
            goto label_8339ac;
        }
    }
    ctx->pc = 0x83396Cu;
label_83396c:
    // 0x83396c: 0x28c20020  slti        $v0, $a2, 0x20
    ctx->pc = 0x83396cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x833970: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x833970u;
    {
        const bool branch_taken_0x833970 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x833974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833970u;
        // 0x833974: 0x61023  negu        $v0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x833970) {
            ctx->pc = 0x8339A4u;
            goto label_8339a4;
        }
    }
    ctx->pc = 0x833978u;
    // 0x833978: 0xc81806  srlv        $v1, $t0, $a2
    ctx->pc = 0x833978u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 8), GPR_U32(ctx, 6) & 0x1F));
    // 0x83397c: 0x471004  sllv        $v0, $a3, $v0
    ctx->pc = 0x83397cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), GPR_U32(ctx, 2) & 0x1F));
    // 0x833980: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x833980u;
    {
        const bool branch_taken_0x833980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x833984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833980u;
        // 0x833984: 0x434025  or          $t0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x833980) {
            ctx->pc = 0x8339A8u;
            goto label_8339a8;
        }
    }
    ctx->pc = 0x833988u;
label_833988:
    // 0x833988: 0xb1fc2  srl         $v1, $t3, 31
    ctx->pc = 0x833988u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 11), 31));
label_83398c:
    // 0x83398c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x83398cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x833990: 0x24424290  addiu       $v0, $v0, 0x4290
    ctx->pc = 0x833990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17040));
    // 0x833994: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x833994u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x833998: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x833998u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x83399c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x83399Cu;
    {
        const bool branch_taken_0x83399c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8339A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83399Cu;
        // 0x8339a0: 0xdc620000  ld          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83399c) {
            ctx->pc = 0x8339C4u;
            goto label_8339c4;
        }
    }
    ctx->pc = 0x8339A4u;
label_8339a4:
    // 0x8339a4: 0xc74007  srav        $t0, $a3, $a2
    ctx->pc = 0x8339a4u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 7), GPR_U32(ctx, 6) & 0x1F));
label_8339a8:
    // 0x8339a8: 0x160382d  daddu       $a3, $t3, $zero
    ctx->pc = 0x8339a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_8339ac:
    // 0x8339ac: 0xeb1825  or          $v1, $a3, $t3
    ctx->pc = 0x8339acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) | GPR_U64(ctx, 11));
    // 0x8339b0: 0x8103c  dsll32      $v0, $t0, 0
    ctx->pc = 0x8339b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) << (32 + 0));
    // 0x8339b4: 0x3783c  dsll32      $t7, $v1, 0
    ctx->pc = 0x8339b4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 3) << (32 + 0));
    // 0x8339b8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x8339b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x8339bc: 0x1e22025  or          $a0, $t7, $v0
    ctx->pc = 0x8339bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 15) | GPR_U64(ctx, 2));
label_8339c0:
    // 0x8339c0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x8339c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_8339c4:
    // 0x8339c4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x8339c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_8339c8:
    // 0x8339c8: 0x3e00008  jr          $ra
    ctx->pc = 0x8339C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8339CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8339C8u;
        // 0x8339cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8339C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8339D0u;
}
