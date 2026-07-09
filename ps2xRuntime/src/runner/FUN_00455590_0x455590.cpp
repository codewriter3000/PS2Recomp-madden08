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

// Function: FUN_00455590
// Address: 0x455590 - 0x455d38
void FUN_00455590_0x455590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00455590_0x455590");
#endif

    switch (ctx->pc) {
        case 0x455850u: goto label_455850;
        case 0x455860u: goto label_455860;
        case 0x4558a8u: goto label_4558a8;
        case 0x4558b8u: goto label_4558b8;
        case 0x4558c8u: goto label_4558c8;
        case 0x4558e0u: goto label_4558e0;
        case 0x4558f0u: goto label_4558f0;
        case 0x455900u: goto label_455900;
        case 0x455934u: goto label_455934;
        case 0x455944u: goto label_455944;
        case 0x45598cu: goto label_45598c;
        case 0x4559a8u: goto label_4559a8;
        case 0x4559bcu: goto label_4559bc;
        case 0x455a44u: goto label_455a44;
        case 0x455a54u: goto label_455a54;
        case 0x455ae0u: goto label_455ae0;
        case 0x455b24u: goto label_455b24;
        case 0x455b4cu: goto label_455b4c;
        case 0x455b5cu: goto label_455b5c;
        case 0x455b94u: goto label_455b94;
        case 0x455ba0u: goto label_455ba0;
        case 0x455bd8u: goto label_455bd8;
        case 0x455be4u: goto label_455be4;
        case 0x455bfcu: goto label_455bfc;
        case 0x455c04u: goto label_455c04;
        case 0x455c14u: goto label_455c14;
        case 0x455c30u: goto label_455c30;
        case 0x455c48u: goto label_455c48;
        case 0x455c60u: goto label_455c60;
        case 0x455c70u: goto label_455c70;
        case 0x455c80u: goto label_455c80;
        case 0x455c90u: goto label_455c90;
        case 0x455cc8u: goto label_455cc8;
        case 0x455cd8u: goto label_455cd8;
        case 0x455ce8u: goto label_455ce8;
        default: break;
    }

    ctx->pc = 0x455590u;

    // 0x455590: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x455590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x455594: 0x240200d8  addiu       $v0, $zero, 0xD8
    ctx->pc = 0x455594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
    // 0x455598: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x455598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x45559c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x45559cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4555a0: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x4555a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4555a4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4555a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4555a8: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x4555a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4555ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4555acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4555b0: 0x108200e8  beq         $a0, $v0, . + 4 + (0xE8 << 2)
    ctx->pc = 0x4555B0u;
    {
        const bool branch_taken_0x4555b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4555B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4555B0u;
        // 0x4555b4: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4555b0) {
            ctx->pc = 0x455954u;
            goto label_455954;
        }
    }
    ctx->pc = 0x4555B8u;
    // 0x4555b8: 0x2c8200d9  sltiu       $v0, $a0, 0xD9
    ctx->pc = 0x4555b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)217) ? 1 : 0);
    // 0x4555bc: 0x10400052  beqz        $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x4555BCu;
    {
        const bool branch_taken_0x4555bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4555C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4555BCu;
        // 0x4555c0: 0x2402003a  addiu       $v0, $zero, 0x3A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4555bc) {
            ctx->pc = 0x455708u;
            goto label_455708;
        }
    }
    ctx->pc = 0x4555C4u;
    // 0x4555c4: 0x108200ff  beq         $a0, $v0, . + 4 + (0xFF << 2)
    ctx->pc = 0x4555C4u;
    {
        const bool branch_taken_0x4555c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4555C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4555C4u;
        // 0x4555c8: 0x2c82003b  sltiu       $v0, $a0, 0x3B (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)59) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4555c4) {
            ctx->pc = 0x4559C4u;
            goto label_4559c4;
        }
    }
    ctx->pc = 0x4555CCu;
    // 0x4555cc: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x4555CCu;
    {
        const bool branch_taken_0x4555cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4555D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4555CCu;
        // 0x4555d0: 0x24020026  addiu       $v0, $zero, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4555cc) {
            ctx->pc = 0x455668u;
            goto label_455668;
        }
    }
    ctx->pc = 0x4555D4u;
    // 0x4555d4: 0x108200b6  beq         $a0, $v0, . + 4 + (0xB6 << 2)
    ctx->pc = 0x4555D4u;
    {
        const bool branch_taken_0x4555d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4555D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4555D4u;
        // 0x4555d8: 0x2c820027  sltiu       $v0, $a0, 0x27 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)39) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4555d4) {
            ctx->pc = 0x4558B0u;
            goto label_4558b0;
        }
    }
    ctx->pc = 0x4555DCu;
    // 0x4555dc: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4555DCu;
    {
        const bool branch_taken_0x4555dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4555E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4555DCu;
        // 0x4555e0: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4555dc) {
            ctx->pc = 0x455620u;
            goto label_455620;
        }
    }
    ctx->pc = 0x4555E4u;
    // 0x4555e4: 0x10820170  beq         $a0, $v0, . + 4 + (0x170 << 2)
    ctx->pc = 0x4555E4u;
    {
        const bool branch_taken_0x4555e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4555E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4555E4u;
        // 0x4555e8: 0x2c820020  sltiu       $v0, $a0, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4555e4) {
            ctx->pc = 0x455BA8u;
            goto label_455ba8;
        }
    }
    ctx->pc = 0x4555ECu;
    // 0x4555ec: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4555ECu;
    {
        const bool branch_taken_0x4555ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4555F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4555ECu;
        // 0x4555f0: 0x2402001e  addiu       $v0, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4555ec) {
            ctx->pc = 0x455604u;
            goto label_455604;
        }
    }
    ctx->pc = 0x4555F4u;
    // 0x4555f4: 0x10820157  beq         $a0, $v0, . + 4 + (0x157 << 2)
    ctx->pc = 0x4555F4u;
    {
        const bool branch_taken_0x4555f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x4555f4) {
            ctx->pc = 0x455B54u;
            goto label_455b54;
        }
    }
    ctx->pc = 0x4555FCu;
    // 0x4555fc: 0x100001c7  b           . + 4 + (0x1C7 << 2)
    ctx->pc = 0x4555FCu;
    {
        const bool branch_taken_0x4555fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x455600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4555FCu;
        // 0x455600: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4555fc) {
            ctx->pc = 0x455D1Cu;
            goto label_455d1c;
        }
    }
    ctx->pc = 0x455604u;
label_455604:
    // 0x455604: 0x24020022  addiu       $v0, $zero, 0x22
    ctx->pc = 0x455604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x455608: 0x108201c4  beq         $a0, $v0, . + 4 + (0x1C4 << 2)
    ctx->pc = 0x455608u;
    {
        const bool branch_taken_0x455608 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x45560Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455608u;
        // 0x45560c: 0x24020025  addiu       $v0, $zero, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455608) {
            ctx->pc = 0x455D1Cu;
            goto label_455d1c;
        }
    }
    ctx->pc = 0x455610u;
    // 0x455610: 0x508200af  beql        $a0, $v0, . + 4 + (0xAF << 2)
    ctx->pc = 0x455610u;
    {
        const bool branch_taken_0x455610 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x455610) {
            ctx->pc = 0x455614u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x455610u;
            // 0x455614: 0x8e260004  lw          $a2, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4558D0u;
            goto label_4558d0;
        }
    }
    ctx->pc = 0x455618u;
    // 0x455618: 0x100001c0  b           . + 4 + (0x1C0 << 2)
    ctx->pc = 0x455618u;
    {
        const bool branch_taken_0x455618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45561Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455618u;
        // 0x45561c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455618) {
            ctx->pc = 0x455D1Cu;
            goto label_455d1c;
        }
    }
    ctx->pc = 0x455620u;
label_455620:
    // 0x455620: 0x2402002b  addiu       $v0, $zero, 0x2B
    ctx->pc = 0x455620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x455624: 0x108201bd  beq         $a0, $v0, . + 4 + (0x1BD << 2)
    ctx->pc = 0x455624u;
    {
        const bool branch_taken_0x455624 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x455628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455624u;
        // 0x455628: 0x2c82002c  sltiu       $v0, $a0, 0x2C (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)44) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x455624) {
            ctx->pc = 0x455D1Cu;
            goto label_455d1c;
        }
    }
    ctx->pc = 0x45562Cu;
    // 0x45562c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x45562Cu;
    {
        const bool branch_taken_0x45562c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x455630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45562Cu;
        // 0x455630: 0x24020028  addiu       $v0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45562c) {
            ctx->pc = 0x45564Cu;
            goto label_45564c;
        }
    }
    ctx->pc = 0x455634u;
    // 0x455634: 0x10820084  beq         $a0, $v0, . + 4 + (0x84 << 2)
    ctx->pc = 0x455634u;
    {
        const bool branch_taken_0x455634 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x455638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455634u;
        // 0x455638: 0x2402002a  addiu       $v0, $zero, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455634) {
            ctx->pc = 0x455848u;
            goto label_455848;
        }
    }
    ctx->pc = 0x45563Cu;
    // 0x45563c: 0x108200aa  beq         $a0, $v0, . + 4 + (0xAA << 2)
    ctx->pc = 0x45563Cu;
    {
        const bool branch_taken_0x45563c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x45563c) {
            ctx->pc = 0x4558E8u;
            goto label_4558e8;
        }
    }
    ctx->pc = 0x455644u;
    // 0x455644: 0x100001b5  b           . + 4 + (0x1B5 << 2)
    ctx->pc = 0x455644u;
    {
        const bool branch_taken_0x455644 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x455648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455644u;
        // 0x455648: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455644) {
            ctx->pc = 0x455D1Cu;
            goto label_455d1c;
        }
    }
    ctx->pc = 0x45564Cu;
label_45564c:
    // 0x45564c: 0x2402002e  addiu       $v0, $zero, 0x2E
    ctx->pc = 0x45564cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x455650: 0x10820085  beq         $a0, $v0, . + 4 + (0x85 << 2)
    ctx->pc = 0x455650u;
    {
        const bool branch_taken_0x455650 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x455654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455650u;
        // 0x455654: 0x24020037  addiu       $v0, $zero, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455650) {
            ctx->pc = 0x455868u;
            goto label_455868;
        }
    }
    ctx->pc = 0x455658u;
    // 0x455658: 0x108201ad  beq         $a0, $v0, . + 4 + (0x1AD << 2)
    ctx->pc = 0x455658u;
    {
        const bool branch_taken_0x455658 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x45565Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455658u;
        // 0x45565c: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455658) {
            ctx->pc = 0x455D10u;
            goto label_455d10;
        }
    }
    ctx->pc = 0x455660u;
    // 0x455660: 0x100001ae  b           . + 4 + (0x1AE << 2)
    ctx->pc = 0x455660u;
    {
        const bool branch_taken_0x455660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x455664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455660u;
        // 0x455664: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455660) {
            ctx->pc = 0x455D1Cu;
            goto label_455d1c;
        }
    }
    ctx->pc = 0x455668u;
label_455668:
    // 0x455668: 0x2402009b  addiu       $v0, $zero, 0x9B
    ctx->pc = 0x455668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 155));
    // 0x45566c: 0x1082007a  beq         $a0, $v0, . + 4 + (0x7A << 2)
    ctx->pc = 0x45566Cu;
    {
        const bool branch_taken_0x45566c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x455670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45566Cu;
        // 0x455670: 0x2c82009c  sltiu       $v0, $a0, 0x9C (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)156) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x45566c) {
            ctx->pc = 0x455858u;
            goto label_455858;
        }
    }
    ctx->pc = 0x455674u;
    // 0x455674: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x455674u;
    {
        const bool branch_taken_0x455674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x455678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455674u;
        // 0x455678: 0x2402007f  addiu       $v0, $zero, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455674) {
            ctx->pc = 0x4556C0u;
            goto label_4556c0;
        }
    }
    ctx->pc = 0x45567Cu;
    // 0x45567c: 0x10820090  beq         $a0, $v0, . + 4 + (0x90 << 2)
    ctx->pc = 0x45567Cu;
    {
        const bool branch_taken_0x45567c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x455680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45567Cu;
        // 0x455680: 0x2c820080  sltiu       $v0, $a0, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)128) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x45567c) {
            ctx->pc = 0x4558C0u;
            goto label_4558c0;
        }
    }
    ctx->pc = 0x455684u;
    // 0x455684: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x455684u;
    {
        const bool branch_taken_0x455684 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x455688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455684u;
        // 0x455688: 0x2402006f  addiu       $v0, $zero, 0x6F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 111));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455684) {
            ctx->pc = 0x4556A4u;
            goto label_4556a4;
        }
    }
    ctx->pc = 0x45568Cu;
    // 0x45568c: 0x10820127  beq         $a0, $v0, . + 4 + (0x127 << 2)
    ctx->pc = 0x45568Cu;
    {
        const bool branch_taken_0x45568c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x455690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45568Cu;
        // 0x455690: 0x2402007d  addiu       $v0, $zero, 0x7D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45568c) {
            ctx->pc = 0x455B2Cu;
            goto label_455b2c;
        }
    }
    ctx->pc = 0x455694u;
    // 0x455694: 0x108201a2  beq         $a0, $v0, . + 4 + (0x1A2 << 2)
    ctx->pc = 0x455694u;
    {
        const bool branch_taken_0x455694 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x455698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455694u;
        // 0x455698: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455694) {
            ctx->pc = 0x455D20u;
            goto label_455d20;
        }
    }
    ctx->pc = 0x45569Cu;
    // 0x45569c: 0x1000019f  b           . + 4 + (0x19F << 2)
    ctx->pc = 0x45569Cu;
    {
        const bool branch_taken_0x45569c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4556A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45569Cu;
        // 0x4556a0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45569c) {
            ctx->pc = 0x455D1Cu;
            goto label_455d1c;
        }
    }
    ctx->pc = 0x4556A4u;
label_4556a4:
    // 0x4556a4: 0x24020099  addiu       $v0, $zero, 0x99
    ctx->pc = 0x4556a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 153));
    // 0x4556a8: 0x1082019c  beq         $a0, $v0, . + 4 + (0x19C << 2)
    ctx->pc = 0x4556A8u;
    {
        const bool branch_taken_0x4556a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4556ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4556A8u;
        // 0x4556ac: 0x2402009a  addiu       $v0, $zero, 0x9A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 154));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4556a8) {
            ctx->pc = 0x455D1Cu;
            goto label_455d1c;
        }
    }
    ctx->pc = 0x4556B0u;
    // 0x4556b0: 0x1082007b  beq         $a0, $v0, . + 4 + (0x7B << 2)
    ctx->pc = 0x4556B0u;
    {
        const bool branch_taken_0x4556b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x4556b0) {
            ctx->pc = 0x4558A0u;
            goto label_4558a0;
        }
    }
    ctx->pc = 0x4556B8u;
    // 0x4556b8: 0x10000198  b           . + 4 + (0x198 << 2)
    ctx->pc = 0x4556B8u;
    {
        const bool branch_taken_0x4556b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4556BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4556B8u;
        // 0x4556bc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4556b8) {
            ctx->pc = 0x455D1Cu;
            goto label_455d1c;
        }
    }
    ctx->pc = 0x4556C0u;
label_4556c0:
    // 0x4556c0: 0x240200ac  addiu       $v0, $zero, 0xAC
    ctx->pc = 0x4556c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 172));
    // 0x4556c4: 0x10820164  beq         $a0, $v0, . + 4 + (0x164 << 2)
    ctx->pc = 0x4556C4u;
    {
        const bool branch_taken_0x4556c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4556C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4556C4u;
        // 0x4556c8: 0x2c8200ad  sltiu       $v0, $a0, 0xAD (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)173) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4556c4) {
            ctx->pc = 0x455C58u;
            goto label_455c58;
        }
    }
    ctx->pc = 0x4556CCu;
    // 0x4556cc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4556CCu;
    {
        const bool branch_taken_0x4556cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4556D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4556CCu;
        // 0x4556d0: 0x240200a3  addiu       $v0, $zero, 0xA3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 163));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4556cc) {
            ctx->pc = 0x4556ECu;
            goto label_4556ec;
        }
    }
    ctx->pc = 0x4556D4u;
    // 0x4556d4: 0x10820182  beq         $a0, $v0, . + 4 + (0x182 << 2)
    ctx->pc = 0x4556D4u;
    {
        const bool branch_taken_0x4556d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4556D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4556D4u;
        // 0x4556d8: 0x240200a8  addiu       $v0, $zero, 0xA8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4556d4) {
            ctx->pc = 0x455CE0u;
            goto label_455ce0;
        }
    }
    ctx->pc = 0x4556DCu;
    // 0x4556dc: 0x10820152  beq         $a0, $v0, . + 4 + (0x152 << 2)
    ctx->pc = 0x4556DCu;
    {
        const bool branch_taken_0x4556dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4556E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4556DCu;
        // 0x4556e0: 0x8f8419bc  lw          $a0, 0x19BC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6588)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4556dc) {
            ctx->pc = 0x455C28u;
            goto label_455c28;
        }
    }
    ctx->pc = 0x4556E4u;
    // 0x4556e4: 0x1000018d  b           . + 4 + (0x18D << 2)
    ctx->pc = 0x4556E4u;
    {
        const bool branch_taken_0x4556e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4556E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4556E4u;
        // 0x4556e8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4556e4) {
            ctx->pc = 0x455D1Cu;
            goto label_455d1c;
        }
    }
    ctx->pc = 0x4556ECu;
label_4556ec:
    // 0x4556ec: 0x240200b0  addiu       $v0, $zero, 0xB0
    ctx->pc = 0x4556ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
    // 0x4556f0: 0x1082013e  beq         $a0, $v0, . + 4 + (0x13E << 2)
    ctx->pc = 0x4556F0u;
    {
        const bool branch_taken_0x4556f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4556F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4556F0u;
        // 0x4556f4: 0x240200bb  addiu       $v0, $zero, 0xBB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 187));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4556f0) {
            ctx->pc = 0x455BECu;
            goto label_455bec;
        }
    }
    ctx->pc = 0x4556F8u;
    // 0x4556f8: 0x10820148  beq         $a0, $v0, . + 4 + (0x148 << 2)
    ctx->pc = 0x4556F8u;
    {
        const bool branch_taken_0x4556f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4556FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4556F8u;
        // 0x4556fc: 0x8f82145c  lw          $v0, 0x145C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4556f8) {
            ctx->pc = 0x455C1Cu;
            goto label_455c1c;
        }
    }
    ctx->pc = 0x455700u;
    // 0x455700: 0x10000186  b           . + 4 + (0x186 << 2)
    ctx->pc = 0x455700u;
    {
        const bool branch_taken_0x455700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x455704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455700u;
        // 0x455704: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455700) {
            ctx->pc = 0x455D1Cu;
            goto label_455d1c;
        }
    }
    ctx->pc = 0x455708u;
label_455708:
    // 0x455708: 0x2c8201e6  sltiu       $v0, $a0, 0x1E6
    ctx->pc = 0x455708u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)486) ? 1 : 0);
    // 0x45570c: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x45570Cu;
    {
        const bool branch_taken_0x45570c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x455710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45570Cu;
        // 0x455710: 0x2c8201e4  sltiu       $v0, $a0, 0x1E4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)484) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x45570c) {
            ctx->pc = 0x4557B0u;
            goto label_4557b0;
        }
    }
    ctx->pc = 0x455714u;
    // 0x455714: 0x10400181  beqz        $v0, . + 4 + (0x181 << 2)
    ctx->pc = 0x455714u;
    {
        const bool branch_taken_0x455714 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x455718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455714u;
        // 0x455718: 0x2402014a  addiu       $v0, $zero, 0x14A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 330));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455714) {
            ctx->pc = 0x455D1Cu;
            goto label_455d1c;
        }
    }
    ctx->pc = 0x45571Cu;
    // 0x45571c: 0x1082015a  beq         $a0, $v0, . + 4 + (0x15A << 2)
    ctx->pc = 0x45571Cu;
    {
        const bool branch_taken_0x45571c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x455720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45571Cu;
        // 0x455720: 0x2c82014b  sltiu       $v0, $a0, 0x14B (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)331) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x45571c) {
            ctx->pc = 0x455C88u;
            goto label_455c88;
        }
    }
    ctx->pc = 0x455724u;
    // 0x455724: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x455724u;
    {
        const bool branch_taken_0x455724 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x455728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455724u;
        // 0x455728: 0x24020102  addiu       $v0, $zero, 0x102 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 258));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455724) {
            ctx->pc = 0x455768u;
            goto label_455768;
        }
    }
    ctx->pc = 0x45572Cu;
    // 0x45572c: 0x10820170  beq         $a0, $v0, . + 4 + (0x170 << 2)
    ctx->pc = 0x45572Cu;
    {
        const bool branch_taken_0x45572c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x455730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45572Cu;
        // 0x455730: 0x2c820103  sltiu       $v0, $a0, 0x103 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)259) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x45572c) {
            ctx->pc = 0x455CF0u;
            goto label_455cf0;
        }
    }
    ctx->pc = 0x455734u;
    // 0x455734: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x455734u;
    {
        const bool branch_taken_0x455734 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x455738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455734u;
        // 0x455738: 0x24020101  addiu       $v0, $zero, 0x101 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455734) {
            ctx->pc = 0x45574Cu;
            goto label_45574c;
        }
    }
    ctx->pc = 0x45573Cu;
    // 0x45573c: 0x50820177  beql        $a0, $v0, . + 4 + (0x177 << 2)
    ctx->pc = 0x45573Cu;
    {
        const bool branch_taken_0x45573c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x45573c) {
            ctx->pc = 0x455740u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45573Cu;
            // 0x455740: 0xae120000  sw          $s2, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x455D1Cu;
            goto label_455d1c;
        }
    }
    ctx->pc = 0x455744u;
    // 0x455744: 0x10000175  b           . + 4 + (0x175 << 2)
    ctx->pc = 0x455744u;
    {
        const bool branch_taken_0x455744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x455748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455744u;
        // 0x455748: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455744) {
            ctx->pc = 0x455D1Cu;
            goto label_455d1c;
        }
    }
    ctx->pc = 0x45574Cu;
label_45574c:
    // 0x45574c: 0x24020115  addiu       $v0, $zero, 0x115
    ctx->pc = 0x45574cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 277));
    // 0x455750: 0x10820104  beq         $a0, $v0, . + 4 + (0x104 << 2)
    ctx->pc = 0x455750u;
    {
        const bool branch_taken_0x455750 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x455754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455750u;
        // 0x455754: 0x24020149  addiu       $v0, $zero, 0x149 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 329));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455750) {
            ctx->pc = 0x455B64u;
            goto label_455b64;
        }
    }
    ctx->pc = 0x455758u;
    // 0x455758: 0x10820147  beq         $a0, $v0, . + 4 + (0x147 << 2)
    ctx->pc = 0x455758u;
    {
        const bool branch_taken_0x455758 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x455758) {
            ctx->pc = 0x455C78u;
            goto label_455c78;
        }
    }
    ctx->pc = 0x455760u;
    // 0x455760: 0x1000016e  b           . + 4 + (0x16E << 2)
    ctx->pc = 0x455760u;
    {
        const bool branch_taken_0x455760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x455764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455760u;
        // 0x455764: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455760) {
            ctx->pc = 0x455D1Cu;
            goto label_455d1c;
        }
    }
    ctx->pc = 0x455768u;
label_455768:
    // 0x455768: 0x240201a0  addiu       $v0, $zero, 0x1A0
    ctx->pc = 0x455768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 416));
    // 0x45576c: 0x1082016b  beq         $a0, $v0, . + 4 + (0x16B << 2)
    ctx->pc = 0x45576Cu;
    {
        const bool branch_taken_0x45576c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x455770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45576Cu;
        // 0x455770: 0x2c8201a1  sltiu       $v0, $a0, 0x1A1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)417) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x45576c) {
            ctx->pc = 0x455D1Cu;
            goto label_455d1c;
        }
    }
    ctx->pc = 0x455774u;
    // 0x455774: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x455774u;
    {
        const bool branch_taken_0x455774 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x455778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455774u;
        // 0x455778: 0x2402018b  addiu       $v0, $zero, 0x18B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 395));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455774) {
            ctx->pc = 0x455794u;
            goto label_455794;
        }
    }
    ctx->pc = 0x45577Cu;
    // 0x45577c: 0x108200bb  beq         $a0, $v0, . + 4 + (0xBB << 2)
    ctx->pc = 0x45577Cu;
    {
        const bool branch_taken_0x45577c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x455780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45577Cu;
        // 0x455780: 0x24020196  addiu       $v0, $zero, 0x196 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 406));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45577c) {
            ctx->pc = 0x455A6Cu;
            goto label_455a6c;
        }
    }
    ctx->pc = 0x455784u;
    // 0x455784: 0x508200c2  beql        $a0, $v0, . + 4 + (0xC2 << 2)
    ctx->pc = 0x455784u;
    {
        const bool branch_taken_0x455784 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x455784) {
            ctx->pc = 0x455788u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x455784u;
            // 0x455788: 0x8e280000  lw          $t0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x455A90u;
            goto label_455a90;
        }
    }
    ctx->pc = 0x45578Cu;
    // 0x45578c: 0x10000163  b           . + 4 + (0x163 << 2)
    ctx->pc = 0x45578Cu;
    {
        const bool branch_taken_0x45578c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x455790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45578Cu;
        // 0x455790: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45578c) {
            ctx->pc = 0x455D1Cu;
            goto label_455d1c;
        }
    }
    ctx->pc = 0x455794u;
label_455794:
    // 0x455794: 0x2c8201a7  sltiu       $v0, $a0, 0x1A7
    ctx->pc = 0x455794u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)423) ? 1 : 0);
    // 0x455798: 0x1040015f  beqz        $v0, . + 4 + (0x15F << 2)
    ctx->pc = 0x455798u;
    {
        const bool branch_taken_0x455798 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x45579Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455798u;
        // 0x45579c: 0x2c8201a3  sltiu       $v0, $a0, 0x1A3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)419) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x455798) {
            ctx->pc = 0x455D18u;
            goto label_455d18;
        }
    }
    ctx->pc = 0x4557A0u;
    // 0x4557a0: 0x5440015e  bnel        $v0, $zero, . + 4 + (0x15E << 2)
    ctx->pc = 0x4557A0u;
    {
        const bool branch_taken_0x4557a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4557a0) {
            ctx->pc = 0x4557A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4557A0u;
            // 0x4557a4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x455D1Cu;
            goto label_455d1c;
        }
    }
    ctx->pc = 0x4557A8u;
    // 0x4557a8: 0x1000015d  b           . + 4 + (0x15D << 2)
    ctx->pc = 0x4557A8u;
    {
        const bool branch_taken_0x4557a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4557ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4557A8u;
        // 0x4557ac: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4557a8) {
            ctx->pc = 0x455D20u;
            goto label_455d20;
        }
    }
    ctx->pc = 0x4557B0u;
label_4557b0:
    // 0x4557b0: 0x24020208  addiu       $v0, $zero, 0x208
    ctx->pc = 0x4557b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 520));
    // 0x4557b4: 0x10820146  beq         $a0, $v0, . + 4 + (0x146 << 2)
    ctx->pc = 0x4557B4u;
    {
        const bool branch_taken_0x4557b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4557B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4557B4u;
        // 0x4557b8: 0x2c820209  sltiu       $v0, $a0, 0x209 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)521) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4557b4) {
            ctx->pc = 0x455CD0u;
            goto label_455cd0;
        }
    }
    ctx->pc = 0x4557BCu;
    // 0x4557bc: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4557BCu;
    {
        const bool branch_taken_0x4557bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4557C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4557BCu;
        // 0x4557c0: 0x2c8201f8  sltiu       $v0, $a0, 0x1F8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)504) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4557bc) {
            ctx->pc = 0x455800u;
            goto label_455800;
        }
    }
    ctx->pc = 0x4557C4u;
    // 0x4557c4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4557C4u;
    {
        const bool branch_taken_0x4557c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4557C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4557C4u;
        // 0x4557c8: 0x2c8201f5  sltiu       $v0, $a0, 0x1F5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)501) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4557c4) {
            ctx->pc = 0x4557E4u;
            goto label_4557e4;
        }
    }
    ctx->pc = 0x4557CCu;
    // 0x4557cc: 0x10400153  beqz        $v0, . + 4 + (0x153 << 2)
    ctx->pc = 0x4557CCu;
    {
        const bool branch_taken_0x4557cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4557D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4557CCu;
        // 0x4557d0: 0x240201e7  addiu       $v0, $zero, 0x1E7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 487));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4557cc) {
            ctx->pc = 0x455D1Cu;
            goto label_455d1c;
        }
    }
    ctx->pc = 0x4557D4u;
    // 0x4557d4: 0x10820152  beq         $a0, $v0, . + 4 + (0x152 << 2)
    ctx->pc = 0x4557D4u;
    {
        const bool branch_taken_0x4557d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4557D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4557D4u;
        // 0x4557d8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4557d4) {
            ctx->pc = 0x455D20u;
            goto label_455d20;
        }
    }
    ctx->pc = 0x4557DCu;
    // 0x4557dc: 0x1000014f  b           . + 4 + (0x14F << 2)
    ctx->pc = 0x4557DCu;
    {
        const bool branch_taken_0x4557dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4557E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4557DCu;
        // 0x4557e0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4557dc) {
            ctx->pc = 0x455D1Cu;
            goto label_455d1c;
        }
    }
    ctx->pc = 0x4557E4u;
label_4557e4:
    // 0x4557e4: 0x240201f9  addiu       $v0, $zero, 0x1F9
    ctx->pc = 0x4557e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 505));
    // 0x4557e8: 0x108200bf  beq         $a0, $v0, . + 4 + (0xBF << 2)
    ctx->pc = 0x4557E8u;
    {
        const bool branch_taken_0x4557e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4557ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4557E8u;
        // 0x4557ec: 0x24020204  addiu       $v0, $zero, 0x204 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 516));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4557e8) {
            ctx->pc = 0x455AE8u;
            goto label_455ae8;
        }
    }
    ctx->pc = 0x4557F0u;
    // 0x4557f0: 0x10820041  beq         $a0, $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x4557F0u;
    {
        const bool branch_taken_0x4557f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x4557f0) {
            ctx->pc = 0x4558F8u;
            goto label_4558f8;
        }
    }
    ctx->pc = 0x4557F8u;
    // 0x4557f8: 0x10000148  b           . + 4 + (0x148 << 2)
    ctx->pc = 0x4557F8u;
    {
        const bool branch_taken_0x4557f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4557FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4557F8u;
        // 0x4557fc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4557f8) {
            ctx->pc = 0x455D1Cu;
            goto label_455d1c;
        }
    }
    ctx->pc = 0x455800u;
label_455800:
    // 0x455800: 0x24020241  addiu       $v0, $zero, 0x241
    ctx->pc = 0x455800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 577));
    // 0x455804: 0x108200c1  beq         $a0, $v0, . + 4 + (0xC1 << 2)
    ctx->pc = 0x455804u;
    {
        const bool branch_taken_0x455804 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x455808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455804u;
        // 0x455808: 0x2c820242  sltiu       $v0, $a0, 0x242 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)578) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x455804) {
            ctx->pc = 0x455B0Cu;
            goto label_455b0c;
        }
    }
    ctx->pc = 0x45580Cu;
    // 0x45580c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x45580Cu;
    {
        const bool branch_taken_0x45580c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x455810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45580Cu;
        // 0x455810: 0x24020213  addiu       $v0, $zero, 0x213 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 531));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45580c) {
            ctx->pc = 0x45582Cu;
            goto label_45582c;
        }
    }
    ctx->pc = 0x455814u;
    // 0x455814: 0x10820141  beq         $a0, $v0, . + 4 + (0x141 << 2)
    ctx->pc = 0x455814u;
    {
        const bool branch_taken_0x455814 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x455818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455814u;
        // 0x455818: 0x2402022e  addiu       $v0, $zero, 0x22E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 558));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455814) {
            ctx->pc = 0x455D1Cu;
            goto label_455d1c;
        }
    }
    ctx->pc = 0x45581Cu;
    // 0x45581c: 0x10820112  beq         $a0, $v0, . + 4 + (0x112 << 2)
    ctx->pc = 0x45581Cu;
    {
        const bool branch_taken_0x45581c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x45581c) {
            ctx->pc = 0x455C68u;
            goto label_455c68;
        }
    }
    ctx->pc = 0x455824u;
    // 0x455824: 0x1000013d  b           . + 4 + (0x13D << 2)
    ctx->pc = 0x455824u;
    {
        const bool branch_taken_0x455824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x455828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455824u;
        // 0x455828: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455824) {
            ctx->pc = 0x455D1Cu;
            goto label_455d1c;
        }
    }
    ctx->pc = 0x45582Cu;
label_45582c:
    // 0x45582c: 0x24020245  addiu       $v0, $zero, 0x245
    ctx->pc = 0x45582cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 581));
    // 0x455830: 0x10820035  beq         $a0, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x455830u;
    {
        const bool branch_taken_0x455830 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x455834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455830u;
        // 0x455834: 0x24020246  addiu       $v0, $zero, 0x246 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 582));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455830) {
            ctx->pc = 0x455908u;
            goto label_455908;
        }
    }
    ctx->pc = 0x455838u;
    // 0x455838: 0x10820040  beq         $a0, $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x455838u;
    {
        const bool branch_taken_0x455838 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x455838) {
            ctx->pc = 0x45593Cu;
            goto label_45593c;
        }
    }
    ctx->pc = 0x455840u;
    // 0x455840: 0x10000136  b           . + 4 + (0x136 << 2)
    ctx->pc = 0x455840u;
    {
        const bool branch_taken_0x455840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x455844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455840u;
        // 0x455844: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455840) {
            ctx->pc = 0x455D1Cu;
            goto label_455d1c;
        }
    }
    ctx->pc = 0x455848u;
label_455848:
    // 0x455848: 0xc113b8c  jal         func_44EE30
    ctx->pc = 0x455848u;
    SET_GPR_U32(ctx, 31, 0x455850u);
    ctx->pc = 0x44EE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44EE30u, 0x455848u, 0x455850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455850u;
label_455850:
    // 0x455850: 0x10000132  b           . + 4 + (0x132 << 2)
    ctx->pc = 0x455850u;
    {
        const bool branch_taken_0x455850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x455854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455850u;
        // 0x455854: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455850) {
            ctx->pc = 0x455D1Cu;
            goto label_455d1c;
        }
    }
    ctx->pc = 0x455858u;
label_455858:
    // 0x455858: 0xc113b3c  jal         func_44ECF0
    ctx->pc = 0x455858u;
    SET_GPR_U32(ctx, 31, 0x455860u);
    ctx->pc = 0x44ECF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44ECF0u, 0x455858u, 0x455860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455860u;
label_455860:
    // 0x455860: 0x1000012e  b           . + 4 + (0x12E << 2)
    ctx->pc = 0x455860u;
    {
        const bool branch_taken_0x455860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x455864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455860u;
        // 0x455864: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455860) {
            ctx->pc = 0x455D1Cu;
            goto label_455d1c;
        }
    }
    ctx->pc = 0x455868u;
label_455868:
    // 0x455868: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x455868u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x45586c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x45586cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x455870: 0x8c63f12c  lw          $v1, -0xED4($v1)
    ctx->pc = 0x455870u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90F12Cu));
    // 0x455874: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x455874u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x455878: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x455878u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x45587c: 0x14400128  bnez        $v0, . + 4 + (0x128 << 2)
    ctx->pc = 0x45587Cu;
    {
        const bool branch_taken_0x45587c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x455880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45587Cu;
        // 0x455880: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45587c) {
            ctx->pc = 0x455D20u;
            goto label_455d20;
        }
    }
    ctx->pc = 0x455884u;
    // 0x455884: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x455884u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x455888: 0x8c42eba8  lw          $v0, -0x1458($v0)
    ctx->pc = 0x455888u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90EBA8u));
    // 0x45588c: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x45588cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x455890: 0x10600123  beqz        $v1, . + 4 + (0x123 << 2)
    ctx->pc = 0x455890u;
    {
        const bool branch_taken_0x455890 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x455894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455890u;
        // 0x455894: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455890) {
            ctx->pc = 0x455D20u;
            goto label_455d20;
        }
    }
    ctx->pc = 0x455898u;
    // 0x455898: 0x10000121  b           . + 4 + (0x121 << 2)
    ctx->pc = 0x455898u;
    {
        const bool branch_taken_0x455898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45589Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455898u;
        // 0x45589c: 0xae120000  sw          $s2, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455898) {
            ctx->pc = 0x455D20u;
            goto label_455d20;
        }
    }
    ctx->pc = 0x4558A0u;
label_4558a0:
    // 0x4558a0: 0xc113f42  jal         func_44FD08
    ctx->pc = 0x4558A0u;
    SET_GPR_U32(ctx, 31, 0x4558A8u);
    ctx->pc = 0x4558A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4558A0u;
    // 0x4558a4: 0x8f841458  lw          $a0, 0x1458($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5208)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x44FD08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44FD08u, 0x4558A0u, 0x4558A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4558A8u;
label_4558a8:
    // 0x4558a8: 0x1000011d  b           . + 4 + (0x11D << 2)
    ctx->pc = 0x4558A8u;
    {
        const bool branch_taken_0x4558a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4558ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4558A8u;
        // 0x4558ac: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4558a8) {
            ctx->pc = 0x455D20u;
            goto label_455d20;
        }
    }
    ctx->pc = 0x4558B0u;
label_4558b0:
    // 0x4558b0: 0xc1b6360  jal         func_6D8D80
    ctx->pc = 0x4558B0u;
    SET_GPR_U32(ctx, 31, 0x4558B8u);
    ctx->pc = 0x6D8D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8D80u, 0x4558B0u, 0x4558B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4558B8u;
label_4558b8:
    // 0x4558b8: 0x10000118  b           . + 4 + (0x118 << 2)
    ctx->pc = 0x4558B8u;
    {
        const bool branch_taken_0x4558b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4558BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4558B8u;
        // 0x4558bc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4558b8) {
            ctx->pc = 0x455D1Cu;
            goto label_455d1c;
        }
    }
    ctx->pc = 0x4558C0u;
label_4558c0:
    // 0x4558c0: 0xc1b6362  jal         func_6D8D88
    ctx->pc = 0x4558C0u;
    SET_GPR_U32(ctx, 31, 0x4558C8u);
    ctx->pc = 0x4558C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4558C0u;
    // 0x4558c4: 0x92240000  lbu         $a0, 0x0($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8D88u, 0x4558C0u, 0x4558C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4558C8u;
label_4558c8:
    // 0x4558c8: 0x10000115  b           . + 4 + (0x115 << 2)
    ctx->pc = 0x4558C8u;
    {
        const bool branch_taken_0x4558c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4558CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4558C8u;
        // 0x4558cc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4558c8) {
            ctx->pc = 0x455D20u;
            goto label_455d20;
        }
    }
    ctx->pc = 0x4558D0u;
label_4558d0:
    // 0x4558d0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4558d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x4558d4: 0x8c84eb94  lw          $a0, -0x146C($a0)
    ctx->pc = 0x4558d4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90EB94u));
    // 0x4558d8: 0xc113974  jal         func_44E5D0
    ctx->pc = 0x4558D8u;
    SET_GPR_U32(ctx, 31, 0x4558E0u);
    ctx->pc = 0x4558DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4558D8u;
    // 0x4558dc: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x44E5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44E5D0u, 0x4558D8u, 0x4558E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4558E0u;
label_4558e0:
    // 0x4558e0: 0x1000010f  b           . + 4 + (0x10F << 2)
    ctx->pc = 0x4558E0u;
    {
        const bool branch_taken_0x4558e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4558E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4558E0u;
        // 0x4558e4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4558e0) {
            ctx->pc = 0x455D20u;
            goto label_455d20;
        }
    }
    ctx->pc = 0x4558E8u;
label_4558e8:
    // 0x4558e8: 0xc113994  jal         func_44E650
    ctx->pc = 0x4558E8u;
    SET_GPR_U32(ctx, 31, 0x4558F0u);
    ctx->pc = 0x4558ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4558E8u;
    // 0x4558ec: 0x8f841424  lw          $a0, 0x1424($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5156)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x44E650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44E650u, 0x4558E8u, 0x4558F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4558F0u;
label_4558f0:
    // 0x4558f0: 0x1000010a  b           . + 4 + (0x10A << 2)
    ctx->pc = 0x4558F0u;
    {
        const bool branch_taken_0x4558f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4558F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4558F0u;
        // 0x4558f4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4558f0) {
            ctx->pc = 0x455D1Cu;
            goto label_455d1c;
        }
    }
    ctx->pc = 0x4558F8u;
label_4558f8:
    // 0x4558f8: 0xc1d2074  jal         func_7481D0
    ctx->pc = 0x4558F8u;
    SET_GPR_U32(ctx, 31, 0x455900u);
    ctx->pc = 0x4558FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4558F8u;
    // 0x4558fc: 0x8f841424  lw          $a0, 0x1424($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5156)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7481D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7481D0u, 0x4558F8u, 0x455900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455900u;
label_455900:
    // 0x455900: 0x10000106  b           . + 4 + (0x106 << 2)
    ctx->pc = 0x455900u;
    {
        const bool branch_taken_0x455900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x455904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455900u;
        // 0x455904: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455900) {
            ctx->pc = 0x455D1Cu;
            goto label_455d1c;
        }
    }
    ctx->pc = 0x455908u;
label_455908:
    // 0x455908: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x455908u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x45590c: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x45590cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x455910: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x455910u;
    {
        const bool branch_taken_0x455910 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x455914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455910u;
        // 0x455914: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455910) {
            ctx->pc = 0x455924u;
            goto label_455924;
        }
    }
    ctx->pc = 0x455918u;
    // 0x455918: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x455918u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x45591c: 0x240182d  daddu       $v1, $s2, $zero
    ctx->pc = 0x45591cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x455920: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x455920u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_455924:
    // 0x455924: 0x106000fe  beqz        $v1, . + 4 + (0xFE << 2)
    ctx->pc = 0x455924u;
    {
        const bool branch_taken_0x455924 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x455928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455924u;
        // 0x455928: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455924) {
            ctx->pc = 0x455D20u;
            goto label_455d20;
        }
    }
    ctx->pc = 0x45592Cu;
    // 0x45592c: 0xc1d0c5c  jal         func_743170
    ctx->pc = 0x45592Cu;
    SET_GPR_U32(ctx, 31, 0x455934u);
    ctx->pc = 0x455930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45592Cu;
    // 0x455930: 0x8f8419bc  lw          $a0, 0x19BC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6588)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x743170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x743170u, 0x45592Cu, 0x455934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455934u;
label_455934:
    // 0x455934: 0x100000fa  b           . + 4 + (0xFA << 2)
    ctx->pc = 0x455934u;
    {
        const bool branch_taken_0x455934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x455938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455934u;
        // 0x455938: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455934) {
            ctx->pc = 0x455D20u;
            goto label_455d20;
        }
    }
    ctx->pc = 0x45593Cu;
label_45593c:
    // 0x45593c: 0xc1d0c54  jal         func_743150
    ctx->pc = 0x45593Cu;
    SET_GPR_U32(ctx, 31, 0x455944u);
    ctx->pc = 0x455940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45593Cu;
    // 0x455940: 0x8f8419bc  lw          $a0, 0x19BC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6588)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x743150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x743150u, 0x45593Cu, 0x455944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455944u;
label_455944:
    // 0x455944: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x455944u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x455948: 0x242180b  movn        $v1, $s2, $v0
    ctx->pc = 0x455948u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 18));
    // 0x45594c: 0x100000f3  b           . + 4 + (0xF3 << 2)
    ctx->pc = 0x45594Cu;
    {
        const bool branch_taken_0x45594c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x455950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45594Cu;
        // 0x455950: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45594c) {
            ctx->pc = 0x455D1Cu;
            goto label_455d1c;
        }
    }
    ctx->pc = 0x455954u;
label_455954:
    // 0x455954: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x455954u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x455958: 0x24020084  addiu       $v0, $zero, 0x84
    ctx->pc = 0x455958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x45595c: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x45595Cu;
    {
        const bool branch_taken_0x45595c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x455960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45595Cu;
        // 0x455960: 0x28620085  slti        $v0, $v1, 0x85 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)133) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x45595c) {
            ctx->pc = 0x45597Cu;
            goto label_45597c;
        }
    }
    ctx->pc = 0x455964u;
    // 0x455964: 0x104000ed  beqz        $v0, . + 4 + (0xED << 2)
    ctx->pc = 0x455964u;
    {
        const bool branch_taken_0x455964 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x455968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455964u;
        // 0x455968: 0x24020083  addiu       $v0, $zero, 0x83 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 131));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455964) {
            ctx->pc = 0x455D1Cu;
            goto label_455d1c;
        }
    }
    ctx->pc = 0x45596Cu;
    // 0x45596c: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x45596Cu;
    {
        const bool branch_taken_0x45596c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x455970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45596Cu;
        // 0x455970: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45596c) {
            ctx->pc = 0x455994u;
            goto label_455994;
        }
    }
    ctx->pc = 0x455974u;
    // 0x455974: 0x100000eb  b           . + 4 + (0xEB << 2)
    ctx->pc = 0x455974u;
    {
        const bool branch_taken_0x455974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x455978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455974u;
        // 0x455978: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455974) {
            ctx->pc = 0x455D24u;
            goto label_455d24;
        }
    }
    ctx->pc = 0x45597Cu;
label_45597c:
    // 0x45597c: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x45597cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x455980: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x455980u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x455984: 0xc114e42  jal         func_453908
    ctx->pc = 0x455984u;
    SET_GPR_U32(ctx, 31, 0x45598Cu);
    ctx->pc = 0x455988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x455984u;
    // 0x455988: 0x8f8419b0  lw          $a0, 0x19B0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6576)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x453908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x453908u, 0x455984u, 0x45598Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45598Cu;
label_45598c:
    // 0x45598c: 0x100000e4  b           . + 4 + (0xE4 << 2)
    ctx->pc = 0x45598Cu;
    {
        const bool branch_taken_0x45598c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x455990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45598Cu;
        // 0x455990: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45598c) {
            ctx->pc = 0x455D20u;
            goto label_455d20;
        }
    }
    ctx->pc = 0x455994u;
label_455994:
    // 0x455994: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x455994u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x455998: 0x8c84f120  lw          $a0, -0xEE0($a0)
    ctx->pc = 0x455998u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90F120u));
    // 0x45599c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45599cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4559a0: 0xc114e42  jal         func_453908
    ctx->pc = 0x4559A0u;
    SET_GPR_U32(ctx, 31, 0x4559A8u);
    ctx->pc = 0x4559A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4559A0u;
    // 0x4559a4: 0x8e260004  lw          $a2, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x453908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x453908u, 0x4559A0u, 0x4559A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4559A8u;
label_4559a8:
    // 0x4559a8: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x4559a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4559ac: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4559acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x4559b0: 0x8c84f12c  lw          $a0, -0xED4($a0)
    ctx->pc = 0x4559b0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90F12Cu));
    // 0x4559b4: 0xc1151c6  jal         func_454718
    ctx->pc = 0x4559B4u;
    SET_GPR_U32(ctx, 31, 0x4559BCu);
    ctx->pc = 0x4559B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4559B4u;
    // 0x4559b8: 0x5282b  sltu        $a1, $zero, $a1 (Delay Slot)
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x454718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x454718u, 0x4559B4u, 0x4559BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4559BCu;
label_4559bc:
    // 0x4559bc: 0x100000d8  b           . + 4 + (0xD8 << 2)
    ctx->pc = 0x4559BCu;
    {
        const bool branch_taken_0x4559bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4559C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4559BCu;
        // 0x4559c0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4559bc) {
            ctx->pc = 0x455D20u;
            goto label_455d20;
        }
    }
    ctx->pc = 0x4559C4u;
label_4559c4:
    // 0x4559c4: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x4559c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4559c8: 0x24020084  addiu       $v0, $zero, 0x84
    ctx->pc = 0x4559c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x4559cc: 0x10a2000e  beq         $a1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4559CCu;
    {
        const bool branch_taken_0x4559cc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4559D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4559CCu;
        // 0x4559d0: 0x28a20085  slti        $v0, $a1, 0x85 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)133) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4559cc) {
            ctx->pc = 0x455A08u;
            goto label_455a08;
        }
    }
    ctx->pc = 0x4559D4u;
    // 0x4559d4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4559D4u;
    {
        const bool branch_taken_0x4559d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4559D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4559D4u;
        // 0x4559d8: 0x24020083  addiu       $v0, $zero, 0x83 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 131));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4559d4) {
            ctx->pc = 0x4559ECu;
            goto label_4559ec;
        }
    }
    ctx->pc = 0x4559DCu;
    // 0x4559dc: 0x10a200b5  beq         $a1, $v0, . + 4 + (0xB5 << 2)
    ctx->pc = 0x4559DCu;
    {
        const bool branch_taken_0x4559dc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4559E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4559DCu;
        // 0x4559e0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4559dc) {
            ctx->pc = 0x455CB4u;
            goto label_455cb4;
        }
    }
    ctx->pc = 0x4559E4u;
    // 0x4559e4: 0x100000cf  b           . + 4 + (0xCF << 2)
    ctx->pc = 0x4559E4u;
    {
        const bool branch_taken_0x4559e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4559E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4559E4u;
        // 0x4559e8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4559e4) {
            ctx->pc = 0x455D24u;
            goto label_455d24;
        }
    }
    ctx->pc = 0x4559ECu;
label_4559ec:
    // 0x4559ec: 0x24020085  addiu       $v0, $zero, 0x85
    ctx->pc = 0x4559ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 133));
    // 0x4559f0: 0x10a20009  beq         $a1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4559F0u;
    {
        const bool branch_taken_0x4559f0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4559F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4559F0u;
        // 0x4559f4: 0x24020087  addiu       $v0, $zero, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 135));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4559f0) {
            ctx->pc = 0x455A18u;
            goto label_455a18;
        }
    }
    ctx->pc = 0x4559F8u;
    // 0x4559f8: 0x10a20018  beq         $a1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x4559F8u;
    {
        const bool branch_taken_0x4559f8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4559FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4559F8u;
        // 0x4559fc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4559f8) {
            ctx->pc = 0x455A5Cu;
            goto label_455a5c;
        }
    }
    ctx->pc = 0x455A00u;
    // 0x455a00: 0x100000c8  b           . + 4 + (0xC8 << 2)
    ctx->pc = 0x455A00u;
    {
        const bool branch_taken_0x455a00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x455A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455A00u;
        // 0x455a04: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455a00) {
            ctx->pc = 0x455D24u;
            goto label_455d24;
        }
    }
    ctx->pc = 0x455A08u;
label_455a08:
    // 0x455a08: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x455a08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x455a0c: 0x8c84f120  lw          $a0, -0xEE0($a0)
    ctx->pc = 0x455a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90F120u));
    // 0x455a10: 0x100000ab  b           . + 4 + (0xAB << 2)
    ctx->pc = 0x455A10u;
    {
        const bool branch_taken_0x455a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x455A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455A10u;
        // 0x455a14: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455a10) {
            ctx->pc = 0x455CC0u;
            goto label_455cc0;
        }
    }
    ctx->pc = 0x455A18u;
label_455a18:
    // 0x455a18: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x455a18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x455a1c: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x455a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x455a20: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x455A20u;
    {
        const bool branch_taken_0x455a20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x455A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455A20u;
        // 0x455a24: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455a20) {
            ctx->pc = 0x455A34u;
            goto label_455a34;
        }
    }
    ctx->pc = 0x455A28u;
    // 0x455a28: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x455a28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x455a2c: 0x240182d  daddu       $v1, $s2, $zero
    ctx->pc = 0x455a2cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x455a30: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x455a30u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_455a34:
    // 0x455a34: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x455A34u;
    {
        const bool branch_taken_0x455a34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x455a34) {
            ctx->pc = 0x455A4Cu;
            goto label_455a4c;
        }
    }
    ctx->pc = 0x455A3Cu;
    // 0x455a3c: 0xc184efc  jal         func_613BF0
    ctx->pc = 0x455A3Cu;
    SET_GPR_U32(ctx, 31, 0x455A44u);
    ctx->pc = 0x613BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613BF0u, 0x455A3Cu, 0x455A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455A44u;
label_455a44:
    // 0x455a44: 0x100000b5  b           . + 4 + (0xB5 << 2)
    ctx->pc = 0x455A44u;
    {
        const bool branch_taken_0x455a44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x455A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455A44u;
        // 0x455a48: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455a44) {
            ctx->pc = 0x455D1Cu;
            goto label_455d1c;
        }
    }
    ctx->pc = 0x455A4Cu;
label_455a4c:
    // 0x455a4c: 0xc123e7c  jal         func_48F9F0
    ctx->pc = 0x455A4Cu;
    SET_GPR_U32(ctx, 31, 0x455A54u);
    ctx->pc = 0x455A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x455A4Cu;
    // 0x455a50: 0x2404008f  addiu       $a0, $zero, 0x8F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 143));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F9F0u, 0x455A4Cu, 0x455A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455A54u;
label_455a54:
    // 0x455a54: 0x100000b1  b           . + 4 + (0xB1 << 2)
    ctx->pc = 0x455A54u;
    {
        const bool branch_taken_0x455a54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x455A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455A54u;
        // 0x455a58: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455a54) {
            ctx->pc = 0x455D1Cu;
            goto label_455d1c;
        }
    }
    ctx->pc = 0x455A5Cu;
label_455a5c:
    // 0x455a5c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x455a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x455a60: 0x8c84f120  lw          $a0, -0xEE0($a0)
    ctx->pc = 0x455a60u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90F120u));
    // 0x455a64: 0x10000096  b           . + 4 + (0x96 << 2)
    ctx->pc = 0x455A64u;
    {
        const bool branch_taken_0x455a64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x455A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455A64u;
        // 0x455a68: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455a64) {
            ctx->pc = 0x455CC0u;
            goto label_455cc0;
        }
    }
    ctx->pc = 0x455A6Cu;
label_455a6c:
    // 0x455a6c: 0x8e280000  lw          $t0, 0x0($s1)
    ctx->pc = 0x455a6cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x455a70: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x455a70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x455a74: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x455a74u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x455a78: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x455a78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x455a7c: 0x8ca5eba8  lw          $a1, -0x1458($a1)
    ctx->pc = 0x455a7cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x90EBA8u));
    // 0x455a80: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x455A80u;
    {
        const bool branch_taken_0x455a80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x455A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455A80u;
        // 0x455a84: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455a80) {
            ctx->pc = 0x455AC8u;
            goto label_455ac8;
        }
    }
    ctx->pc = 0x455A88u;
    // 0x455a88: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x455A88u;
    {
        const bool branch_taken_0x455a88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x455A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455A88u;
        // 0x455a8c: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455a88) {
            ctx->pc = 0x455AD0u;
            goto label_455ad0;
        }
    }
    ctx->pc = 0x455A90u;
label_455a90:
    // 0x455a90: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x455a90u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x455a94: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x455a94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x455a98: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x455a98u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x455a9c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x455a9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x455aa0: 0x8ca5eba8  lw          $a1, -0x1458($a1)
    ctx->pc = 0x455aa0u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x90EBA8u));
    // 0x455aa4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x455AA4u;
    {
        const bool branch_taken_0x455aa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x455AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455AA4u;
        // 0x455aa8: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455aa4) {
            ctx->pc = 0x455AC0u;
            goto label_455ac0;
        }
    }
    ctx->pc = 0x455AACu;
    // 0x455aac: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x455aacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x455ab0: 0x240182d  daddu       $v1, $s2, $zero
    ctx->pc = 0x455ab0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x455ab4: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x455ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x455ab8: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x455ab8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x455abc: 0x2180b  movn        $v1, $zero, $v0
    ctx->pc = 0x455abcu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_455ac0:
    // 0x455ac0: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x455AC0u;
    {
        const bool branch_taken_0x455ac0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x455AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455AC0u;
        // 0x455ac4: 0x24a5002c  addiu       $a1, $a1, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455ac0) {
            ctx->pc = 0x455AD0u;
            goto label_455ad0;
        }
    }
    ctx->pc = 0x455AC8u;
label_455ac8:
    // 0x455ac8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x455ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x455acc: 0x2445f168  addiu       $a1, $v0, -0xE98
    ctx->pc = 0x455accu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963560));
label_455ad0:
    // 0x455ad0: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x455ad0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x455ad4: 0x8d040008  lw          $a0, 0x8($t0)
    ctx->pc = 0x455ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x455ad8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x455AD8u;
    SET_GPR_U32(ctx, 31, 0x455AE0u);
    ctx->pc = 0x455ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x455AD8u;
    // 0x455adc: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x455AD8u, 0x455AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455AE0u;
label_455ae0:
    // 0x455ae0: 0x1000008f  b           . + 4 + (0x8F << 2)
    ctx->pc = 0x455AE0u;
    {
        const bool branch_taken_0x455ae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x455AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455AE0u;
        // 0x455ae4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455ae0) {
            ctx->pc = 0x455D20u;
            goto label_455d20;
        }
    }
    ctx->pc = 0x455AE8u;
label_455ae8:
    // 0x455ae8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x455ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x455aec: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x455aecu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x455af0: 0x1040008a  beqz        $v0, . + 4 + (0x8A << 2)
    ctx->pc = 0x455AF0u;
    {
        const bool branch_taken_0x455af0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x455AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455AF0u;
        // 0x455af4: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455af0) {
            ctx->pc = 0x455D1Cu;
            goto label_455d1c;
        }
    }
    ctx->pc = 0x455AF8u;
    // 0x455af8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x455af8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x455afc: 0x8c42eba8  lw          $v0, -0x1458($v0)
    ctx->pc = 0x455afcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90EBA8u));
    // 0x455b00: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x455b00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x455b04: 0x10000085  b           . + 4 + (0x85 << 2)
    ctx->pc = 0x455B04u;
    {
        const bool branch_taken_0x455b04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x455B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455B04u;
        // 0x455b08: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455b04) {
            ctx->pc = 0x455D1Cu;
            goto label_455d1c;
        }
    }
    ctx->pc = 0x455B0Cu;
label_455b0c:
    // 0x455b0c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x455b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x455b10: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x455b10u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x455b14: 0x10400081  beqz        $v0, . + 4 + (0x81 << 2)
    ctx->pc = 0x455B14u;
    {
        const bool branch_taken_0x455b14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x455B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455B14u;
        // 0x455b18: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455b14) {
            ctx->pc = 0x455D1Cu;
            goto label_455d1c;
        }
    }
    ctx->pc = 0x455B1Cu;
    // 0x455b1c: 0xc1d1d3e  jal         func_7474F8
    ctx->pc = 0x455B1Cu;
    SET_GPR_U32(ctx, 31, 0x455B24u);
    ctx->pc = 0x455B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x455B1Cu;
    // 0x455b20: 0x8f841438  lw          $a0, 0x1438($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5176)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7474F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7474F8u, 0x455B1Cu, 0x455B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455B24u;
label_455b24:
    // 0x455b24: 0x1000007d  b           . + 4 + (0x7D << 2)
    ctx->pc = 0x455B24u;
    {
        const bool branch_taken_0x455b24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x455B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455B24u;
        // 0x455b28: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455b24) {
            ctx->pc = 0x455D1Cu;
            goto label_455d1c;
        }
    }
    ctx->pc = 0x455B2Cu;
label_455b2c:
    // 0x455b2c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x455b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x455b30: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x455b30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x455b34: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x455b34u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x455b38: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x455b38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x455b3c: 0x8c84eba8  lw          $a0, -0x1458($a0)
    ctx->pc = 0x455b3cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90EBA8u));
    // 0x455b40: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x455b40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x455b44: 0xc1d1c78  jal         func_7471E0
    ctx->pc = 0x455B44u;
    SET_GPR_U32(ctx, 31, 0x455B4Cu);
    ctx->pc = 0x455B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x455B44u;
    // 0x455b48: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7471E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7471E0u, 0x455B44u, 0x455B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455B4Cu;
label_455b4c:
    // 0x455b4c: 0x10000074  b           . + 4 + (0x74 << 2)
    ctx->pc = 0x455B4Cu;
    {
        const bool branch_taken_0x455b4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x455B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455B4Cu;
        // 0x455b50: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455b4c) {
            ctx->pc = 0x455D20u;
            goto label_455d20;
        }
    }
    ctx->pc = 0x455B54u;
label_455b54:
    // 0x455b54: 0xc1153da  jal         func_454F68
    ctx->pc = 0x455B54u;
    SET_GPR_U32(ctx, 31, 0x455B5Cu);
    ctx->pc = 0x455B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x455B54u;
    // 0x455b58: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x454F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x454F68u, 0x455B54u, 0x455B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455B5Cu;
label_455b5c:
    // 0x455b5c: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x455B5Cu;
    {
        const bool branch_taken_0x455b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x455B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455B5Cu;
        // 0x455b60: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455b5c) {
            ctx->pc = 0x455D1Cu;
            goto label_455d1c;
        }
    }
    ctx->pc = 0x455B64u;
label_455b64:
    // 0x455b64: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x455b64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x455b68: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x455b68u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x455b6c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x455B6Cu;
    {
        const bool branch_taken_0x455b6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x455B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455B6Cu;
        // 0x455b70: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455b6c) {
            ctx->pc = 0x455B80u;
            goto label_455b80;
        }
    }
    ctx->pc = 0x455B74u;
    // 0x455b74: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x455b74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x455b78: 0x240182d  daddu       $v1, $s2, $zero
    ctx->pc = 0x455b78u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x455b7c: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x455b7cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_455b80:
    // 0x455b80: 0x10600066  beqz        $v1, . + 4 + (0x66 << 2)
    ctx->pc = 0x455B80u;
    {
        const bool branch_taken_0x455b80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x455B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455B80u;
        // 0x455b84: 0x8f8419b0  lw          $a0, 0x19B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455b80) {
            ctx->pc = 0x455D1Cu;
            goto label_455d1c;
        }
    }
    ctx->pc = 0x455B88u;
    // 0x455b88: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x455b88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x455b8c: 0xc114e3e  jal         func_4538F8
    ctx->pc = 0x455B8Cu;
    SET_GPR_U32(ctx, 31, 0x455B94u);
    ctx->pc = 0x455B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x455B8Cu;
    // 0x455b90: 0x8f9019bc  lw          $s0, 0x19BC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6588)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4538F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4538F8u, 0x455B8Cu, 0x455B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455B94u;
label_455b94:
    // 0x455b94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x455b94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x455b98: 0xc1151c6  jal         func_454718
    ctx->pc = 0x455B98u;
    SET_GPR_U32(ctx, 31, 0x455BA0u);
    ctx->pc = 0x455B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x455B98u;
    // 0x455b9c: 0x2282b  sltu        $a1, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x454718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x454718u, 0x455B98u, 0x455BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455BA0u;
label_455ba0:
    // 0x455ba0: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x455BA0u;
    {
        const bool branch_taken_0x455ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x455BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455BA0u;
        // 0x455ba4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455ba0) {
            ctx->pc = 0x455D20u;
            goto label_455d20;
        }
    }
    ctx->pc = 0x455BA8u;
label_455ba8:
    // 0x455ba8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x455ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x455bac: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x455bacu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x455bb0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x455BB0u;
    {
        const bool branch_taken_0x455bb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x455BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455BB0u;
        // 0x455bb4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455bb0) {
            ctx->pc = 0x455BC4u;
            goto label_455bc4;
        }
    }
    ctx->pc = 0x455BB8u;
    // 0x455bb8: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x455bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x455bbc: 0x240182d  daddu       $v1, $s2, $zero
    ctx->pc = 0x455bbcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x455bc0: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x455bc0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_455bc4:
    // 0x455bc4: 0x10600055  beqz        $v1, . + 4 + (0x55 << 2)
    ctx->pc = 0x455BC4u;
    {
        const bool branch_taken_0x455bc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x455BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455BC4u;
        // 0x455bc8: 0x8f841438  lw          $a0, 0x1438($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455bc4) {
            ctx->pc = 0x455D1Cu;
            goto label_455d1c;
        }
    }
    ctx->pc = 0x455BCCu;
    // 0x455bcc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x455bccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x455bd0: 0xc1d1c86  jal         func_747218
    ctx->pc = 0x455BD0u;
    SET_GPR_U32(ctx, 31, 0x455BD8u);
    ctx->pc = 0x455BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x455BD0u;
    // 0x455bd4: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x747218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747218u, 0x455BD0u, 0x455BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455BD8u;
label_455bd8:
    // 0x455bd8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x455bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x455bdc: 0xc11534a  jal         func_454D28
    ctx->pc = 0x455BDCu;
    SET_GPR_U32(ctx, 31, 0x455BE4u);
    ctx->pc = 0x455BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x455BDCu;
    // 0x455be0: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x454D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x454D28u, 0x455BDCu, 0x455BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455BE4u;
label_455be4:
    // 0x455be4: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x455BE4u;
    {
        const bool branch_taken_0x455be4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x455BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455BE4u;
        // 0x455be8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455be4) {
            ctx->pc = 0x455D20u;
            goto label_455d20;
        }
    }
    ctx->pc = 0x455BECu;
label_455bec:
    // 0x455bec: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x455becu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x455bf0: 0x8c84ebcc  lw          $a0, -0x1434($a0)
    ctx->pc = 0x455bf0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90EBCCu));
    // 0x455bf4: 0xc1d1da4  jal         func_747690
    ctx->pc = 0x455BF4u;
    SET_GPR_U32(ctx, 31, 0x455BFCu);
    ctx->pc = 0x455BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x455BF4u;
    // 0x455bf8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x747690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747690u, 0x455BF4u, 0x455BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455BFCu;
label_455bfc:
    // 0x455bfc: 0xc1a8cd6  jal         func_6A3358
    ctx->pc = 0x455BFCu;
    SET_GPR_U32(ctx, 31, 0x455C04u);
    ctx->pc = 0x6A3358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A3358u, 0x455BFCu, 0x455C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455C04u;
label_455c04:
    // 0x455c04: 0x10400046  beqz        $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x455C04u;
    {
        const bool branch_taken_0x455c04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x455C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455C04u;
        // 0x455c08: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455c04) {
            ctx->pc = 0x455D20u;
            goto label_455d20;
        }
    }
    ctx->pc = 0x455C0Cu;
    // 0x455c0c: 0xc1a8cca  jal         func_6A3328
    ctx->pc = 0x455C0Cu;
    SET_GPR_U32(ctx, 31, 0x455C14u);
    ctx->pc = 0x6A3328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A3328u, 0x455C0Cu, 0x455C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455C14u;
label_455c14:
    // 0x455c14: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x455C14u;
    {
        const bool branch_taken_0x455c14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x455C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455C14u;
        // 0x455c18: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455c14) {
            ctx->pc = 0x455D20u;
            goto label_455d20;
        }
    }
    ctx->pc = 0x455C1Cu;
label_455c1c:
    // 0x455c1c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x455c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x455c20: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x455C20u;
    {
        const bool branch_taken_0x455c20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x455C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455C20u;
        // 0x455c24: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455c20) {
            ctx->pc = 0x455D1Cu;
            goto label_455d1c;
        }
    }
    ctx->pc = 0x455C28u;
label_455c28:
    // 0x455c28: 0xc1d16d8  jal         func_745B60
    ctx->pc = 0x455C28u;
    SET_GPR_U32(ctx, 31, 0x455C30u);
    ctx->pc = 0x455C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x455C28u;
    // 0x455c2c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x745B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x745B60u, 0x455C28u, 0x455C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455C30u;
label_455c30:
    // 0x455c30: 0x1440ff07  bnez        $v0, . + 4 + (-0xF9 << 2)
    ctx->pc = 0x455C30u;
    {
        const bool branch_taken_0x455c30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x455C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455C30u;
        // 0x455c34: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455c30) {
            ctx->pc = 0x455850u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_455850;
        }
    }
    ctx->pc = 0x455C38u;
    // 0x455c38: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x455c38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x455c3c: 0x8c84f12c  lw          $a0, -0xED4($a0)
    ctx->pc = 0x455c3cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90F12Cu));
    // 0x455c40: 0xc1d16d8  jal         func_745B60
    ctx->pc = 0x455C40u;
    SET_GPR_U32(ctx, 31, 0x455C48u);
    ctx->pc = 0x455C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x455C40u;
    // 0x455c44: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x745B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x745B60u, 0x455C40u, 0x455C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455C48u;
label_455c48:
    // 0x455c48: 0x1440ff01  bnez        $v0, . + 4 + (-0xFF << 2)
    ctx->pc = 0x455C48u;
    {
        const bool branch_taken_0x455c48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x455C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455C48u;
        // 0x455c4c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455c48) {
            ctx->pc = 0x455850u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_455850;
        }
    }
    ctx->pc = 0x455C50u;
    // 0x455c50: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x455C50u;
    {
        const bool branch_taken_0x455c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x455C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455C50u;
        // 0x455c54: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455c50) {
            ctx->pc = 0x455D1Cu;
            goto label_455d1c;
        }
    }
    ctx->pc = 0x455C58u;
label_455c58:
    // 0x455c58: 0xc11522e  jal         func_4548B8
    ctx->pc = 0x455C58u;
    SET_GPR_U32(ctx, 31, 0x455C60u);
    ctx->pc = 0x4548B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4548B8u, 0x455C58u, 0x455C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455C60u;
label_455c60:
    // 0x455c60: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x455C60u;
    {
        const bool branch_taken_0x455c60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x455C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455C60u;
        // 0x455c64: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455c60) {
            ctx->pc = 0x455D20u;
            goto label_455d20;
        }
    }
    ctx->pc = 0x455C68u;
label_455c68:
    // 0x455c68: 0xc115238  jal         func_4548E0
    ctx->pc = 0x455C68u;
    SET_GPR_U32(ctx, 31, 0x455C70u);
    ctx->pc = 0x4548E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4548E0u, 0x455C68u, 0x455C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455C70u;
label_455c70:
    // 0x455c70: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x455C70u;
    {
        const bool branch_taken_0x455c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x455C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455C70u;
        // 0x455c74: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455c70) {
            ctx->pc = 0x455D1Cu;
            goto label_455d1c;
        }
    }
    ctx->pc = 0x455C78u;
label_455c78:
    // 0x455c78: 0xc1153e8  jal         func_454FA0
    ctx->pc = 0x455C78u;
    SET_GPR_U32(ctx, 31, 0x455C80u);
    ctx->pc = 0x454FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x454FA0u, 0x455C78u, 0x455C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455C80u;
label_455c80:
    // 0x455c80: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x455C80u;
    {
        const bool branch_taken_0x455c80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x455C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455C80u;
        // 0x455c84: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455c80) {
            ctx->pc = 0x455D1Cu;
            goto label_455d1c;
        }
    }
    ctx->pc = 0x455C88u;
label_455c88:
    // 0x455c88: 0xc1bae0c  jal         func_6EB830
    ctx->pc = 0x455C88u;
    SET_GPR_U32(ctx, 31, 0x455C90u);
    ctx->pc = 0x455C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x455C88u;
    // 0x455c8c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EB830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB830u, 0x455C88u, 0x455C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455C90u;
label_455c90:
    // 0x455c90: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x455C90u;
    {
        const bool branch_taken_0x455c90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x455C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455C90u;
        // 0x455c94: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455c90) {
            ctx->pc = 0x455D1Cu;
            goto label_455d1c;
        }
    }
    ctx->pc = 0x455C98u;
    // 0x455c98: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x455C98u;
    {
        const bool branch_taken_0x455c98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x455C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455C98u;
        // 0x455c9c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455c98) {
            ctx->pc = 0x455CACu;
            goto label_455cac;
        }
    }
    ctx->pc = 0x455CA0u;
    // 0x455ca0: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x455ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x455ca4: 0x240182d  daddu       $v1, $s2, $zero
    ctx->pc = 0x455ca4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x455ca8: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x455ca8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_455cac:
    // 0x455cac: 0x1060001c  beqz        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x455CACu;
    {
        const bool branch_taken_0x455cac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x455CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455CACu;
        // 0x455cb0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455cac) {
            ctx->pc = 0x455D20u;
            goto label_455d20;
        }
    }
    ctx->pc = 0x455CB4u;
label_455cb4:
    // 0x455cb4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x455cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x455cb8: 0x8c84f120  lw          $a0, -0xEE0($a0)
    ctx->pc = 0x455cb8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90F120u));
    // 0x455cbc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x455cbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_455cc0:
    // 0x455cc0: 0xc114e3e  jal         func_4538F8
    ctx->pc = 0x455CC0u;
    SET_GPR_U32(ctx, 31, 0x455CC8u);
    ctx->pc = 0x4538F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4538F8u, 0x455CC0u, 0x455CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455CC8u;
label_455cc8:
    // 0x455cc8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x455CC8u;
    {
        const bool branch_taken_0x455cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x455CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455CC8u;
        // 0x455ccc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455cc8) {
            ctx->pc = 0x455D1Cu;
            goto label_455d1c;
        }
    }
    ctx->pc = 0x455CD0u;
label_455cd0:
    // 0x455cd0: 0xc113b58  jal         func_44ED60
    ctx->pc = 0x455CD0u;
    SET_GPR_U32(ctx, 31, 0x455CD8u);
    ctx->pc = 0x44ED60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44ED60u, 0x455CD0u, 0x455CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455CD8u;
label_455cd8:
    // 0x455cd8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x455CD8u;
    {
        const bool branch_taken_0x455cd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x455CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455CD8u;
        // 0x455cdc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455cd8) {
            ctx->pc = 0x455D1Cu;
            goto label_455d1c;
        }
    }
    ctx->pc = 0x455CE0u;
label_455ce0:
    // 0x455ce0: 0xc1a8c46  jal         func_6A3118
    ctx->pc = 0x455CE0u;
    SET_GPR_U32(ctx, 31, 0x455CE8u);
    ctx->pc = 0x6A3118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A3118u, 0x455CE0u, 0x455CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455CE8u;
label_455ce8:
    // 0x455ce8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x455CE8u;
    {
        const bool branch_taken_0x455ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x455CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455CE8u;
        // 0x455cec: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455ce8) {
            ctx->pc = 0x455D1Cu;
            goto label_455d1c;
        }
    }
    ctx->pc = 0x455CF0u;
label_455cf0:
    // 0x455cf0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x455cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x455cf4: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x455cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x455cf8: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x455CF8u;
    {
        const bool branch_taken_0x455cf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x455cf8) {
            ctx->pc = 0x455CFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x455CF8u;
            // 0x455cfc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x455D20u;
            goto label_455d20;
        }
    }
    ctx->pc = 0x455D00u;
    // 0x455d00: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x455d00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x455d04: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x455d04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x455d08: 0x1000fed1  b           . + 4 + (-0x12F << 2)
    ctx->pc = 0x455D08u;
    {
        const bool branch_taken_0x455d08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x455D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455D08u;
        // 0x455d0c: 0x3100a  movz        $v0, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455d08) {
            ctx->pc = 0x455850u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_455850;
        }
    }
    ctx->pc = 0x455D10u;
label_455d10:
    // 0x455d10: 0x1000fecf  b           . + 4 + (-0x131 << 2)
    ctx->pc = 0x455D10u;
    {
        const bool branch_taken_0x455d10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x455D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455D10u;
        // 0x455d14: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x455d10) {
            ctx->pc = 0x455850u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_455850;
        }
    }
    ctx->pc = 0x455D18u;
label_455d18:
    // 0x455d18: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x455d18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_455d1c:
    // 0x455d1c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x455d1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_455d20:
    // 0x455d20: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x455d20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_455d24:
    // 0x455d24: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x455d24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x455d28: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x455d28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x455d2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x455d2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x455d30: 0x3e00008  jr          $ra
    ctx->pc = 0x455D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x455D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455D30u;
        // 0x455d34: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x455D30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x455D38u;
}
