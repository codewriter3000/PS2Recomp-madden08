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

// Function: sub_00402890
// Address: 0x402890 - 0x402b40
void sub_00402890_0x402890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00402890_0x402890");
#endif

    switch (ctx->pc) {
        case 0x4028e0u: goto label_4028e0;
        case 0x4028e8u: goto label_4028e8;
        case 0x402928u: goto label_402928;
        case 0x402940u: goto label_402940;
        case 0x4029d0u: goto label_4029d0;
        case 0x402a08u: goto label_402a08;
        case 0x402ac8u: goto label_402ac8;
        case 0x402afcu: goto label_402afc;
        case 0x402b0cu: goto label_402b0c;
        default: break;
    }

    ctx->pc = 0x402890u;

label_402890:
    // 0x402890: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x402890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x402894: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x402894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x402898: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x402898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x40289c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x40289cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4028a0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4028a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4028a4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x4028a4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4028a8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4028a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4028ac: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x4028acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x4028b0: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4028B0u;
    {
        const bool branch_taken_0x4028b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4028B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4028B0u;
        // 0x4028b4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4028b0) {
            ctx->pc = 0x4028D8u;
            goto label_4028d8;
        }
    }
    ctx->pc = 0x4028B8u;
    // 0x4028b8: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x4028b8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x4028bc: 0x10a00097  beqz        $a1, . + 4 + (0x97 << 2)
    ctx->pc = 0x4028BCu;
    {
        const bool branch_taken_0x4028bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x4028C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4028BCu;
        // 0x4028c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4028bc) {
            ctx->pc = 0x402B1Cu;
            goto label_402b1c;
        }
    }
    ctx->pc = 0x4028C4u;
    // 0x4028c4: 0x52000096  beql        $s0, $zero, . + 4 + (0x96 << 2)
    ctx->pc = 0x4028C4u;
    {
        const bool branch_taken_0x4028c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x4028c4) {
            ctx->pc = 0x4028C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4028C4u;
            // 0x4028c8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x402B20u;
            goto label_402b20;
        }
    }
    ctx->pc = 0x4028CCu;
    // 0x4028cc: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x4028ccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4028d0: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x4028D0u;
    {
        const bool branch_taken_0x4028d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4028D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4028D0u;
        // 0x4028d4: 0x2402002e  addiu       $v0, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4028d0) {
            ctx->pc = 0x4028FCu;
            goto label_4028fc;
        }
    }
    ctx->pc = 0x4028D8u;
label_4028d8:
    // 0x4028d8: 0x10000090  b           . + 4 + (0x90 << 2)
    ctx->pc = 0x4028D8u;
    {
        const bool branch_taken_0x4028d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4028DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4028D8u;
        // 0x4028dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4028d8) {
            ctx->pc = 0x402B1Cu;
            goto label_402b1c;
        }
    }
    ctx->pc = 0x4028E0u;
label_4028e0:
    // 0x4028e0: 0x1000008d  b           . + 4 + (0x8D << 2)
    ctx->pc = 0x4028E0u;
    {
        const bool branch_taken_0x4028e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4028E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4028E0u;
        // 0x4028e4: 0x2494ffff  addiu       $s4, $a0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4028e0) {
            ctx->pc = 0x402B18u;
            goto label_402b18;
        }
    }
    ctx->pc = 0x4028E8u;
label_4028e8:
    // 0x4028e8: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x4028e8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x4028ec: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x4028ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x4028f0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x4028f0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4028f4: 0x10000088  b           . + 4 + (0x88 << 2)
    ctx->pc = 0x4028F4u;
    {
        const bool branch_taken_0x4028f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4028F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4028F4u;
        // 0x4028f8: 0x43a00b  movn        $s4, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4028f4) {
            ctx->pc = 0x402B18u;
            goto label_402b18;
        }
    }
    ctx->pc = 0x4028FCu;
label_4028fc:
    // 0x4028fc: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4028FCu;
    {
        const bool branch_taken_0x4028fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x402900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4028FCu;
        // 0x402900: 0x2402003c  addiu       $v0, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4028fc) {
            ctx->pc = 0x402914u;
            goto label_402914;
        }
    }
    ctx->pc = 0x402904u;
    // 0x402904: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x402904u;
    {
        const bool branch_taken_0x402904 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x402904) {
            ctx->pc = 0x402914u;
            goto label_402914;
        }
    }
    ctx->pc = 0x40290Cu;
    // 0x40290c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x40290cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x402910: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x402910u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_402914:
    // 0x402914: 0x10800080  beqz        $a0, . + 4 + (0x80 << 2)
    ctx->pc = 0x402914u;
    {
        const bool branch_taken_0x402914 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x402918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402914u;
        // 0x402918: 0x2412003c  addiu       $s2, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402914) {
            ctx->pc = 0x402B18u;
            goto label_402b18;
        }
    }
    ctx->pc = 0x40291Cu;
    // 0x40291c: 0x2411002f  addiu       $s1, $zero, 0x2F
    ctx->pc = 0x40291cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x402920: 0x2413003e  addiu       $s3, $zero, 0x3E
    ctx->pc = 0x402920u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x402924: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x402924u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_402928:
    // 0x402928: 0x5052000e  beql        $v0, $s2, . + 4 + (0xE << 2)
    ctx->pc = 0x402928u;
    {
        const bool branch_taken_0x402928 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x402928) {
            ctx->pc = 0x40292Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x402928u;
            // 0x40292c: 0x90830001  lbu         $v1, 0x1($a0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x402964u;
            goto label_402964;
        }
    }
    ctx->pc = 0x402930u;
    // 0x402930: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x402930u;
    {
        const bool branch_taken_0x402930 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x402934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402930u;
        // 0x402934: 0x2403003c  addiu       $v1, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402930) {
            ctx->pc = 0x402954u;
            goto label_402954;
        }
    }
    ctx->pc = 0x402938u;
    // 0x402938: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x402938u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x40293c: 0x0  nop
    ctx->pc = 0x40293cu;
    // NOP
label_402940:
    // 0x402940: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x402940u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x402944: 0x50430007  beql        $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x402944u;
    {
        const bool branch_taken_0x402944 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x402944) {
            ctx->pc = 0x402948u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x402944u;
            // 0x402948: 0x90830001  lbu         $v1, 0x1($a0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x402964u;
            goto label_402964;
        }
    }
    ctx->pc = 0x40294Cu;
    // 0x40294c: 0x5440fffc  bnel        $v0, $zero, . + 4 + (-0x4 << 2)
    ctx->pc = 0x40294Cu;
    {
        const bool branch_taken_0x40294c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x40294c) {
            ctx->pc = 0x402950u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40294Cu;
            // 0x402950: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x402940u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_402940;
        }
    }
    ctx->pc = 0x402954u;
label_402954:
    // 0x402954: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x402954u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x402958: 0x1452000d  bne         $v0, $s2, . + 4 + (0xD << 2)
    ctx->pc = 0x402958u;
    {
        const bool branch_taken_0x402958 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x40295Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402958u;
        // 0x40295c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402958) {
            ctx->pc = 0x402990u;
            goto label_402990;
        }
    }
    ctx->pc = 0x402960u;
    // 0x402960: 0x90830001  lbu         $v1, 0x1($a0)
    ctx->pc = 0x402960u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
label_402964:
    // 0x402964: 0x2402003f  addiu       $v0, $zero, 0x3F
    ctx->pc = 0x402964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x402968: 0x10620066  beq         $v1, $v0, . + 4 + (0x66 << 2)
    ctx->pc = 0x402968u;
    {
        const bool branch_taken_0x402968 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x402968) {
            ctx->pc = 0x402B04u;
            goto label_402b04;
        }
    }
    ctx->pc = 0x402970u;
    // 0x402970: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x402970u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x402974: 0x14520006  bne         $v0, $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x402974u;
    {
        const bool branch_taken_0x402974 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x402978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402974u;
        // 0x402978: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402974) {
            ctx->pc = 0x402990u;
            goto label_402990;
        }
    }
    ctx->pc = 0x40297Cu;
    // 0x40297c: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x40297cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x402980: 0x10620060  beq         $v1, $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x402980u;
    {
        const bool branch_taken_0x402980 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x402980) {
            ctx->pc = 0x402B04u;
            goto label_402b04;
        }
    }
    ctx->pc = 0x402988u;
    // 0x402988: 0x10710064  beq         $v1, $s1, . + 4 + (0x64 << 2)
    ctx->pc = 0x402988u;
    {
        const bool branch_taken_0x402988 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x40298Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402988u;
        // 0x40298c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402988) {
            ctx->pc = 0x402B1Cu;
            goto label_402b1c;
        }
    }
    ctx->pc = 0x402990u;
label_402990:
    // 0x402990: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x402990u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x402994: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x402994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x402998: 0x62200b  movn        $a0, $v1, $v0
    ctx->pc = 0x402998u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x40299c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x40299cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4029a0: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x4029a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x4029a4: 0x1040005c  beqz        $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x4029A4u;
    {
        const bool branch_taken_0x4029a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4029A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4029A4u;
        // 0x4029a8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4029a4) {
            ctx->pc = 0x402B18u;
            goto label_402b18;
        }
    }
    ctx->pc = 0x4029ACu;
    // 0x4029ac: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x4029acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4029b0: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x4029B0u;
    {
        const bool branch_taken_0x4029b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4029B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4029B0u;
        // 0x4029b4: 0x80402d  daddu       $t0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4029b0) {
            ctx->pc = 0x402A5Cu;
            goto label_402a5c;
        }
    }
    ctx->pc = 0x4029B8u;
    // 0x4029b8: 0x240c0025  addiu       $t4, $zero, 0x25
    ctx->pc = 0x4029b8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x4029bc: 0x240b002a  addiu       $t3, $zero, 0x2A
    ctx->pc = 0x4029bcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x4029c0: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x4029c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4029c4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4029c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4029c8: 0x90e20000  lbu         $v0, 0x0($a3)
    ctx->pc = 0x4029c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x4029cc: 0x0  nop
    ctx->pc = 0x4029ccu;
    // NOP
label_4029d0:
    // 0x4029d0: 0x144c0015  bne         $v0, $t4, . + 4 + (0x15 << 2)
    ctx->pc = 0x4029D0u;
    {
        const bool branch_taken_0x4029d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 12));
        ctx->pc = 0x4029D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4029D0u;
        // 0x4029d4: 0x20a2821  addu        $a1, $s0, $t2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4029d0) {
            ctx->pc = 0x402A28u;
            goto label_402a28;
        }
    }
    ctx->pc = 0x4029D8u;
    // 0x4029d8: 0x90e20001  lbu         $v0, 0x1($a3)
    ctx->pc = 0x4029d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x4029dc: 0x544b0013  bnel        $v0, $t3, . + 4 + (0x13 << 2)
    ctx->pc = 0x4029DCu;
    {
        const bool branch_taken_0x4029dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 11));
        if (branch_taken_0x4029dc) {
            ctx->pc = 0x4029E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4029DCu;
            // 0x4029e0: 0x90a30000  lbu         $v1, 0x0($a1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x402A2Cu;
            goto label_402a2c;
        }
    }
    ctx->pc = 0x4029E4u;
    // 0x4029e4: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x4029e4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x4029e8: 0x24e70002  addiu       $a3, $a3, 0x2
    ctx->pc = 0x4029e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
    // 0x4029ec: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x4029ECu;
    {
        const bool branch_taken_0x4029ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4029F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4029ECu;
        // 0x4029f0: 0x254a0002  addiu       $t2, $t2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4029ec) {
            ctx->pc = 0x402A38u;
            goto label_402a38;
        }
    }
    ctx->pc = 0x4029F4u;
    // 0x4029f4: 0x90e20000  lbu         $v0, 0x0($a3)
    ctx->pc = 0x4029f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x4029f8: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4029F8u;
    {
        const bool branch_taken_0x4029f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4029FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4029F8u;
        // 0x4029fc: 0x20a2821  addu        $a1, $s0, $t2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4029f8) {
            ctx->pc = 0x402A38u;
            goto label_402a38;
        }
    }
    ctx->pc = 0x402A00u;
    // 0x402a00: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x402a00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x402a04: 0x0  nop
    ctx->pc = 0x402a04u;
    // NOP
label_402a08:
    // 0x402a08: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x402a08u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x402a0c: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x402A0Cu;
    {
        const bool branch_taken_0x402a0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x402A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402A0Cu;
        // 0x402a10: 0x25290001  addiu       $t1, $t1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402a0c) {
            ctx->pc = 0x402A38u;
            goto label_402a38;
        }
    }
    ctx->pc = 0x402A14u;
    // 0x402a14: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x402a14u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x402a18: 0x1462fffb  bne         $v1, $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x402A18u;
    {
        const bool branch_taken_0x402a18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x402A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402A18u;
        // 0x402a1c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402a18) {
            ctx->pc = 0x402A08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_402a08;
        }
    }
    ctx->pc = 0x402A20u;
    // 0x402a20: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x402A20u;
    {
        const bool branch_taken_0x402a20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x402A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402A20u;
        // 0x402a24: 0x25290001  addiu       $t1, $t1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402a20) {
            ctx->pc = 0x402A40u;
            goto label_402a40;
        }
    }
    ctx->pc = 0x402A28u;
label_402a28:
    // 0x402a28: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x402a28u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_402a2c:
    // 0x402a2c: 0x90c20000  lbu         $v0, 0x0($a2)
    ctx->pc = 0x402a2cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x402a30: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x402A30u;
    {
        const bool branch_taken_0x402a30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x402A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402A30u;
        // 0x402a34: 0x894021  addu        $t0, $a0, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402a30) {
            ctx->pc = 0x402A5Cu;
            goto label_402a5c;
        }
    }
    ctx->pc = 0x402A38u;
label_402a38:
    // 0x402a38: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x402a38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x402a3c: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x402a3cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
label_402a40:
    // 0x402a40: 0x90c20000  lbu         $v0, 0x0($a2)
    ctx->pc = 0x402a40u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x402a44: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x402a44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x402a48: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x402A48u;
    {
        const bool branch_taken_0x402a48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x402A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402A48u;
        // 0x402a4c: 0x254a0001  addiu       $t2, $t2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402a48) {
            ctx->pc = 0x402B18u;
            goto label_402b18;
        }
    }
    ctx->pc = 0x402A50u;
    // 0x402a50: 0x90e20000  lbu         $v0, 0x0($a3)
    ctx->pc = 0x402a50u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x402a54: 0x1440ffde  bnez        $v0, . + 4 + (-0x22 << 2)
    ctx->pc = 0x402A54u;
    {
        const bool branch_taken_0x402a54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x402A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402A54u;
        // 0x402a58: 0x894021  addu        $t0, $a0, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402a54) {
            ctx->pc = 0x4029D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4029d0;
        }
    }
    ctx->pc = 0x402A5Cu;
label_402a5c:
    // 0x402a5c: 0x91030000  lbu         $v1, 0x0($t0)
    ctx->pc = 0x402a5cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x402a60: 0x1060002d  beqz        $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x402A60u;
    {
        const bool branch_taken_0x402a60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x402A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402A60u;
        // 0x402a64: 0x2c620021  sltiu       $v0, $v1, 0x21 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x402a60) {
            ctx->pc = 0x402B18u;
            goto label_402b18;
        }
    }
    ctx->pc = 0x402A68u;
    // 0x402a68: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x402A68u;
    {
        const bool branch_taken_0x402a68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x402A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402A68u;
        // 0x402a6c: 0x20a1021  addu        $v0, $s0, $t2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402a68) {
            ctx->pc = 0x402A84u;
            goto label_402a84;
        }
    }
    ctx->pc = 0x402A70u;
    // 0x402a70: 0x50730005  beql        $v1, $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x402A70u;
    {
        const bool branch_taken_0x402a70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 19));
        if (branch_taken_0x402a70) {
            ctx->pc = 0x402A74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x402A70u;
            // 0x402a74: 0x90430000  lbu         $v1, 0x0($v0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x402A88u;
            goto label_402a88;
        }
    }
    ctx->pc = 0x402A78u;
    // 0x402a78: 0x54710022  bnel        $v1, $s1, . + 4 + (0x22 << 2)
    ctx->pc = 0x402A78u;
    {
        const bool branch_taken_0x402a78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        if (branch_taken_0x402a78) {
            ctx->pc = 0x402A7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x402A78u;
            // 0x402a7c: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x402B04u;
            goto label_402b04;
        }
    }
    ctx->pc = 0x402A80u;
    // 0x402a80: 0x20a1021  addu        $v0, $s0, $t2
    ctx->pc = 0x402a80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 10)));
label_402a84:
    // 0x402a84: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x402a84u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_402a88:
    // 0x402a88: 0x1060ff95  beqz        $v1, . + 4 + (-0x6B << 2)
    ctx->pc = 0x402A88u;
    {
        const bool branch_taken_0x402a88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x402A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402A88u;
        // 0x402a8c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402a88) {
            ctx->pc = 0x4028E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4028e0;
        }
    }
    ctx->pc = 0x402A90u;
    // 0x402a90: 0x2402002e  addiu       $v0, $zero, 0x2E
    ctx->pc = 0x402a90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x402a94: 0x5462001b  bnel        $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x402A94u;
    {
        const bool branch_taken_0x402a94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x402a94) {
            ctx->pc = 0x402A98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x402A94u;
            // 0x402a98: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x402B04u;
            goto label_402b04;
        }
    }
    ctx->pc = 0x402A9Cu;
    // 0x402a9c: 0x91020000  lbu         $v0, 0x0($t0)
    ctx->pc = 0x402a9cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x402aa0: 0x50510018  beql        $v0, $s1, . + 4 + (0x18 << 2)
    ctx->pc = 0x402AA0u;
    {
        const bool branch_taken_0x402aa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x402aa0) {
            ctx->pc = 0x402AA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x402AA0u;
            // 0x402aa4: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x402B04u;
            goto label_402b04;
        }
    }
    ctx->pc = 0x402AA8u;
    // 0x402aa8: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x402aa8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x402aac: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x402AACu;
    {
        const bool branch_taken_0x402aac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x402aac) {
            ctx->pc = 0x402AB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x402AACu;
            // 0x402ab0: 0x90a20001  lbu         $v0, 0x1($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x402AE0u;
            goto label_402ae0;
        }
    }
    ctx->pc = 0x402AB4u;
    // 0x402ab4: 0x5053000a  beql        $v0, $s3, . + 4 + (0xA << 2)
    ctx->pc = 0x402AB4u;
    {
        const bool branch_taken_0x402ab4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        if (branch_taken_0x402ab4) {
            ctx->pc = 0x402AB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x402AB4u;
            // 0x402ab8: 0x90a20001  lbu         $v0, 0x1($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x402AE0u;
            goto label_402ae0;
        }
    }
    ctx->pc = 0x402ABCu;
    // 0x402abc: 0x2403003e  addiu       $v1, $zero, 0x3E
    ctx->pc = 0x402abcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x402ac0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x402ac0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x402ac4: 0x0  nop
    ctx->pc = 0x402ac4u;
    // NOP
label_402ac8:
    // 0x402ac8: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x402ac8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x402acc: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x402ACCu;
    {
        const bool branch_taken_0x402acc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x402acc) {
            ctx->pc = 0x402AD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x402ACCu;
            // 0x402ad0: 0x90a20001  lbu         $v0, 0x1($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x402AE0u;
            goto label_402ae0;
        }
    }
    ctx->pc = 0x402AD4u;
    // 0x402ad4: 0x5443fffc  bnel        $v0, $v1, . + 4 + (-0x4 << 2)
    ctx->pc = 0x402AD4u;
    {
        const bool branch_taken_0x402ad4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x402ad4) {
            ctx->pc = 0x402AD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x402AD4u;
            // 0x402ad8: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x402AC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_402ac8;
        }
    }
    ctx->pc = 0x402ADCu;
    // 0x402adc: 0x90a20001  lbu         $v0, 0x1($a1)
    ctx->pc = 0x402adcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
label_402ae0:
    // 0x402ae0: 0x1040ff81  beqz        $v0, . + 4 + (-0x7F << 2)
    ctx->pc = 0x402AE0u;
    {
        const bool branch_taken_0x402ae0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x402AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402AE0u;
        // 0x402ae4: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402ae0) {
            ctx->pc = 0x4028E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4028e8;
        }
    }
    ctx->pc = 0x402AE8u;
    // 0x402ae8: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x402ae8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x402aec: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x402AECu;
    {
        const bool branch_taken_0x402aec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x402AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402AECu;
        // 0x402af0: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402aec) {
            ctx->pc = 0x402B1Cu;
            goto label_402b1c;
        }
    }
    ctx->pc = 0x402AF4u;
    // 0x402af4: 0xc100a24  jal         func_402890
    ctx->pc = 0x402AF4u;
    SET_GPR_U32(ctx, 31, 0x402AFCu);
    ctx->pc = 0x402AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x402AF4u;
    // 0x402af8: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x402890u;
    goto label_402890;
    ctx->pc = 0x402AFCu;
label_402afc:
    // 0x402afc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x402AFCu;
    {
        const bool branch_taken_0x402afc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x402B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402AFCu;
        // 0x402b00: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402afc) {
            ctx->pc = 0x402B18u;
            goto label_402b18;
        }
    }
    ctx->pc = 0x402B04u;
label_402b04:
    // 0x402b04: 0xc100976  jal         func_4025D8
    ctx->pc = 0x402B04u;
    SET_GPR_U32(ctx, 31, 0x402B0Cu);
    ctx->pc = 0x4025D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4025D8u, 0x402B04u, 0x402B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x402B0Cu;
label_402b0c:
    // 0x402b0c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x402b0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x402b10: 0x5480ff85  bnel        $a0, $zero, . + 4 + (-0x7B << 2)
    ctx->pc = 0x402B10u;
    {
        const bool branch_taken_0x402b10 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x402b10) {
            ctx->pc = 0x402B14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x402B10u;
            // 0x402b14: 0x90820000  lbu         $v0, 0x0($a0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x402928u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_402928;
        }
    }
    ctx->pc = 0x402B18u;
label_402b18:
    // 0x402b18: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x402b18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_402b1c:
    // 0x402b1c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x402b1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_402b20:
    // 0x402b20: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x402b20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x402b24: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x402b24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x402b28: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x402b28u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x402b2c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x402b2cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x402b30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x402b30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x402b34: 0x3e00008  jr          $ra
    ctx->pc = 0x402B34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x402B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402B34u;
        // 0x402b38: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x402B34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x402B3Cu;
    // 0x402b3c: 0x0  nop
    ctx->pc = 0x402b3cu;
    // NOP
}
