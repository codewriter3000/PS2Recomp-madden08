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

// Function: FUN_008444f8
// Address: 0x8444f8 - 0x8448c8
void FUN_008444f8_0x8444f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_008444f8_0x8444f8");
#endif

    switch (ctx->pc) {
        case 0x844528u: goto label_844528;
        case 0x844598u: goto label_844598;
        case 0x8445c8u: goto label_8445c8;
        case 0x844658u: goto label_844658;
        case 0x844664u: goto label_844664;
        case 0x8446f8u: goto label_8446f8;
        case 0x844720u: goto label_844720;
        case 0x84472cu: goto label_84472c;
        case 0x844770u: goto label_844770;
        case 0x844798u: goto label_844798;
        case 0x8447e8u: goto label_8447e8;
        default: break;
    }

    ctx->pc = 0x8444f8u;

    // 0x8444f8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x8444f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x8444fc: 0x97855b40  lhu         $a1, 0x5B40($gp)
    ctx->pc = 0x8444fcu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23360)));
    // 0x844500: 0x97825b42  lhu         $v0, 0x5B42($gp)
    ctx->pc = 0x844500u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23362)));
    // 0x844504: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x844504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x844508: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x844508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x84450c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x84450cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x844510: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x844510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x844514: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x844514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x844518: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x844518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x84451c: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x84451cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x844520: 0x10a20013  beq         $a1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x844520u;
    {
        const bool branch_taken_0x844520 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x844524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844520u;
        // 0x844524: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844520) {
            ctx->pc = 0x844570u;
            goto label_844570;
        }
    }
    ctx->pc = 0x844528u;
label_844528:
    // 0x844528: 0x8f825b98  lw          $v0, 0x5B98($gp)
    ctx->pc = 0x844528u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23448)));
    // 0x84452c: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x84452cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x844530: 0x8f845b44  lw          $a0, 0x5B44($gp)
    ctx->pc = 0x844530u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23364)));
    // 0x844534: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x844534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x844538: 0xa7835b40  sh          $v1, 0x5B40($gp)
    ctx->pc = 0x844538u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23360), (uint16_t)GPR_U32(ctx, 3));
    // 0x84453c: 0xaf825b98  sw          $v0, 0x5B98($gp)
    ctx->pc = 0x84453cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23448), GPR_U32(ctx, 2));
    // 0x844540: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x844540u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x844544: 0x8f835b9c  lw          $v1, 0x5B9C($gp)
    ctx->pc = 0x844544u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23452)));
    // 0x844548: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x844548u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x84454c: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x84454cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x844550: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x844550u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x844554: 0x97825b40  lhu         $v0, 0x5B40($gp)
    ctx->pc = 0x844554u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23360)));
    // 0x844558: 0x97845b42  lhu         $a0, 0x5B42($gp)
    ctx->pc = 0x844558u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23362)));
    // 0x84455c: 0x30427fff  andi        $v0, $v0, 0x7FFF
    ctx->pc = 0x84455cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32767);
    // 0x844560: 0xaf835b9c  sw          $v1, 0x5B9C($gp)
    ctx->pc = 0x844560u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23452), GPR_U32(ctx, 3));
    // 0x844564: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x844564u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x844568: 0x14a4ffef  bne         $a1, $a0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x844568u;
    {
        const bool branch_taken_0x844568 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        ctx->pc = 0x84456Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844568u;
        // 0x84456c: 0xa7825b40  sh          $v0, 0x5B40($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 23360), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844568) {
            ctx->pc = 0x844528u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_844528;
        }
    }
    ctx->pc = 0x844570u;
label_844570:
    // 0x844570: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x844570u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x844574: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x844574u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x844578: 0x24564890  addiu       $s6, $v0, 0x4890
    ctx->pc = 0x844578u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 18576));
    // 0x84457c: 0x247548b0  addiu       $s5, $v1, 0x48B0
    ctx->pc = 0x84457cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), 18608));
    // 0x844580: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x844580u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x844584: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x844584u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x844588: 0x24544910  addiu       $s4, $v0, 0x4910
    ctx->pc = 0x844588u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 18704));
    // 0x84458c: 0x247348f0  addiu       $s3, $v1, 0x48F0
    ctx->pc = 0x84458cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 18672));
    // 0x844590: 0x97825b82  lhu         $v0, 0x5B82($gp)
    ctx->pc = 0x844590u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23426)));
    // 0x844594: 0x0  nop
    ctx->pc = 0x844594u;
    // NOP
label_844598:
    // 0x844598: 0x87835b8a  lh          $v1, 0x5B8A($gp)
    ctx->pc = 0x844598u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 23434)));
    // 0x84459c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x84459cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x8445a0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x8445a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x8445a4: 0x10430019  beq         $v0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x8445A4u;
    {
        const bool branch_taken_0x8445a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x8445A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8445A4u;
        // 0x8445a8: 0xa7825b88  sh          $v0, 0x5B88($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 23432), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8445a4) {
            ctx->pc = 0x84460Cu;
            goto label_84460c;
        }
    }
    ctx->pc = 0x8445ACu;
    // 0x8445ac: 0x8f825b90  lw          $v0, 0x5B90($gp)
    ctx->pc = 0x8445acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23440)));
    // 0x8445b0: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x8445B0u;
    {
        const bool branch_taken_0x8445b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8445B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8445B0u;
        // 0x8445b4: 0x3c020098  lui         $v0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8445b0) {
            ctx->pc = 0x844618u;
            goto label_844618;
        }
    }
    ctx->pc = 0x8445B8u;
    // 0x8445b8: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x8445b8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8445bc: 0x2449ebf0  addiu       $t1, $v0, -0x1410
    ctx->pc = 0x8445bcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962160));
    // 0x8445c0: 0x8f835b94  lw          $v1, 0x5B94($gp)
    ctx->pc = 0x8445c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23444)));
    // 0x8445c4: 0x0  nop
    ctx->pc = 0x8445c4u;
    // NOP
label_8445c8:
    // 0x8445c8: 0x97865b88  lhu         $a2, 0x5B88($gp)
    ctx->pc = 0x8445c8u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23432)));
    // 0x8445cc: 0x87825b82  lh          $v0, 0x5B82($gp)
    ctx->pc = 0x8445ccu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 23426)));
    // 0x8445d0: 0x90670000  lbu         $a3, 0x0($v1)
    ctx->pc = 0x8445d0u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x8445d4: 0x24c40001  addiu       $a0, $a2, 0x1
    ctx->pc = 0x8445d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x8445d8: 0x8f855b90  lw          $a1, 0x5B90($gp)
    ctx->pc = 0x8445d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23440)));
    // 0x8445dc: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x8445dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x8445e0: 0xa0470000  sb          $a3, 0x0($v0)
    ctx->pc = 0x8445e0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x8445e4: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x8445e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x8445e8: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x8445e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x8445ec: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x8445ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x8445f0: 0xaf835b94  sw          $v1, 0x5B94($gp)
    ctx->pc = 0x8445f0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23444), GPR_U32(ctx, 3));
    // 0x8445f4: 0xa7865b82  sh          $a2, 0x5B82($gp)
    ctx->pc = 0x8445f4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23426), (uint16_t)GPR_U32(ctx, 6));
    // 0x8445f8: 0xaf855b90  sw          $a1, 0x5B90($gp)
    ctx->pc = 0x8445f8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23440), GPR_U32(ctx, 5));
    // 0x8445fc: 0x10880003  beq         $a0, $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8445FCu;
    {
        const bool branch_taken_0x8445fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 8));
        ctx->pc = 0x844600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8445FCu;
        // 0x844600: 0xa7845b88  sh          $a0, 0x5B88($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 23432), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8445fc) {
            ctx->pc = 0x84460Cu;
            goto label_84460c;
        }
    }
    ctx->pc = 0x844604u;
    // 0x844604: 0x14a0fff0  bnez        $a1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x844604u;
    {
        const bool branch_taken_0x844604 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x844608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844604u;
        // 0x844608: 0x8f835b94  lw          $v1, 0x5B94($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23444)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844604) {
            ctx->pc = 0x8445C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8445c8;
        }
    }
    ctx->pc = 0x84460Cu;
label_84460c:
    // 0x84460c: 0x8f825b90  lw          $v0, 0x5B90($gp)
    ctx->pc = 0x84460cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23440)));
    // 0x844610: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x844610u;
    {
        const bool branch_taken_0x844610 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x844614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844610u;
        // 0x844614: 0x3c020098  lui         $v0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844610) {
            ctx->pc = 0x84464Cu;
            goto label_84464c;
        }
    }
    ctx->pc = 0x844618u;
label_844618:
    // 0x844618: 0x8f845b78  lw          $a0, 0x5B78($gp)
    ctx->pc = 0x844618u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23416)));
    // 0x84461c: 0x90820018  lbu         $v0, 0x18($a0)
    ctx->pc = 0x84461cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x844620: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x844620u;
    {
        const bool branch_taken_0x844620 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x844624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844620u;
        // 0x844624: 0x3c020098  lui         $v0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844620) {
            ctx->pc = 0x84464Cu;
            goto label_84464c;
        }
    }
    ctx->pc = 0x844628u;
    // 0x844628: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x844628u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x84462c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x84462cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x844630: 0x8f855b7c  lw          $a1, 0x5B7C($gp)
    ctx->pc = 0x844630u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23420)));
    // 0x844634: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x844634u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
    // 0x844638: 0x8f845b98  lw          $a0, 0x5B98($gp)
    ctx->pc = 0x844638u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23448)));
    // 0x84463c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x84463cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x844640: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x844640u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x844644: 0x10000096  b           . + 4 + (0x96 << 2)
    ctx->pc = 0x844644u;
    {
        const bool branch_taken_0x844644 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x844648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844644u;
        // 0x844648: 0xaca30008  sw          $v1, 0x8($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844644) {
            ctx->pc = 0x8448A0u;
            goto label_8448a0;
        }
    }
    ctx->pc = 0x84464Cu;
label_84464c:
    // 0x84464c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x84464cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x844650: 0x2451c240  addiu       $s1, $v0, -0x3DC0
    ctx->pc = 0x844650u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951488));
    // 0x844654: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x844654u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_844658:
    // 0x844658: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x844658u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x84465c: 0xc21144c  jal         func_845130
    ctx->pc = 0x84465Cu;
    SET_GPR_U32(ctx, 31, 0x844664u);
    ctx->pc = 0x844660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x84465Cu;
    // 0x844660: 0x92040002  lbu         $a0, 0x2($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x845130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x845130u, 0x84465Cu, 0x844664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x844664u;
label_844664:
    // 0x844664: 0x86030000  lh          $v1, 0x0($s0)
    ctx->pc = 0x844664u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x844668: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x844668u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x84466c: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x84466cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x844670: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x844670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x844674: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x844674u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x844678: 0x5460fff7  bnel        $v1, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x844678u;
    {
        const bool branch_taken_0x844678 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x844678) {
            ctx->pc = 0x84467Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x844678u;
            // 0x84467c: 0x108080  sll         $s0, $s0, 2 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x844658u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_844658;
        }
    }
    ctx->pc = 0x844680u;
    // 0x844680: 0x84450000  lh          $a1, 0x0($v0)
    ctx->pc = 0x844680u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x844684: 0x28a20100  slti        $v0, $a1, 0x100
    ctx->pc = 0x844684u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x844688: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x844688u;
    {
        const bool branch_taken_0x844688 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x84468Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844688u;
        // 0x84468c: 0x97825b42  lhu         $v0, 0x5B42($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23362)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844688) {
            ctx->pc = 0x8446BCu;
            goto label_8446bc;
        }
    }
    ctx->pc = 0x844690u;
    // 0x844690: 0x8f835b44  lw          $v1, 0x5B44($gp)
    ctx->pc = 0x844690u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23364)));
    // 0x844694: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x844694u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x844698: 0x24010001  addiu       $at, $zero, 0x1
    ctx->pc = 0x844698u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x84469c: 0x221021  addu        $v0, $at, $v0
    ctx->pc = 0x84469cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 1), GPR_U32(ctx, 2)));
    // 0x8446a0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x8446a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x8446a4: 0xa7825b42  sh          $v0, 0x5B42($gp)
    ctx->pc = 0x8446a4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23362), (uint16_t)GPR_U32(ctx, 2));
    // 0x8446a8: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x8446a8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x8446ac: 0x97825b42  lhu         $v0, 0x5B42($gp)
    ctx->pc = 0x8446acu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23362)));
    // 0x8446b0: 0x30427fff  andi        $v0, $v0, 0x7FFF
    ctx->pc = 0x8446b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32767);
    // 0x8446b4: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x8446B4u;
    {
        const bool branch_taken_0x8446b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8446B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8446B4u;
        // 0x8446b8: 0xa7825b42  sh          $v0, 0x5B42($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 23362), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8446b4) {
            ctx->pc = 0x8447E8u;
            goto label_8447e8;
        }
    }
    ctx->pc = 0x8446BCu;
label_8446bc:
    // 0x8446bc: 0x28a20101  slti        $v0, $a1, 0x101
    ctx->pc = 0x8446bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)257) ? 1 : 0);
    // 0x8446c0: 0x14400069  bnez        $v0, . + 4 + (0x69 << 2)
    ctx->pc = 0x8446C0u;
    {
        const bool branch_taken_0x8446c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8446C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8446C0u;
        // 0x8446c4: 0x24a2feff  addiu       $v0, $a1, -0x101 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967039));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8446c0) {
            ctx->pc = 0x844868u;
            goto label_844868;
        }
    }
    ctx->pc = 0x8446C8u;
    // 0x8446c8: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x8446c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x8446cc: 0x22c03  sra         $a1, $v0, 16
    ctx->pc = 0x8446ccu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 16));
    // 0x8446d0: 0x28a30008  slti        $v1, $a1, 0x8
    ctx->pc = 0x8446d0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x8446d4: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x8446D4u;
    {
        const bool branch_taken_0x8446d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8446D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8446D4u;
        // 0x8446d8: 0x24a20003  addiu       $v0, $a1, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8446d4) {
            ctx->pc = 0x8446FCu;
            goto label_8446fc;
        }
    }
    ctx->pc = 0x8446DCu;
    // 0x8446dc: 0xb61021  addu        $v0, $a1, $s6
    ctx->pc = 0x8446dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 22)));
    // 0x8446e0: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x8446e0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x8446e4: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x8446E4u;
    {
        const bool branch_taken_0x8446e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8446E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8446E4u;
        // 0x8446e8: 0x51040  sll         $v0, $a1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8446e4) {
            ctx->pc = 0x844708u;
            goto label_844708;
        }
    }
    ctx->pc = 0x8446ECu;
    // 0x8446ec: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x8446ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x8446f0: 0xc21144c  jal         func_845130
    ctx->pc = 0x8446F0u;
    SET_GPR_U32(ctx, 31, 0x8446F8u);
    ctx->pc = 0x8446F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8446F0u;
    // 0x8446f4: 0x84510000  lh          $s1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x845130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x845130u, 0x8446F0u, 0x8446F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8446F8u;
label_8446f8:
    // 0x8446f8: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x8446f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_8446fc:
    // 0x8446fc: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x8446fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x844700: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x844700u;
    {
        const bool branch_taken_0x844700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x844704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844700u;
        // 0x844704: 0x28c03  sra         $s1, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844700) {
            ctx->pc = 0x84470Cu;
            goto label_84470c;
        }
    }
    ctx->pc = 0x844708u;
label_844708:
    // 0x844708: 0x241100e3  addiu       $s1, $zero, 0xE3
    ctx->pc = 0x844708u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 227));
label_84470c:
    // 0x84470c: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x84470cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
    // 0x844710: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x844710u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x844714: 0x2452cfb0  addiu       $s2, $v0, -0x3050
    ctx->pc = 0x844714u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954928));
    // 0x844718: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x844718u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x84471c: 0x0  nop
    ctx->pc = 0x84471cu;
    // NOP
label_844720:
    // 0x844720: 0x2128021  addu        $s0, $s0, $s2
    ctx->pc = 0x844720u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x844724: 0xc21144c  jal         func_845130
    ctx->pc = 0x844724u;
    SET_GPR_U32(ctx, 31, 0x84472Cu);
    ctx->pc = 0x844728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x844724u;
    // 0x844728: 0x92040002  lbu         $a0, 0x2($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x845130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x845130u, 0x844724u, 0x84472Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x84472Cu;
label_84472c:
    // 0x84472c: 0x86030000  lh          $v1, 0x0($s0)
    ctx->pc = 0x84472cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x844730: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x844730u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x844734: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x844734u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x844738: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x844738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x84473c: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x84473cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x844740: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x844740u;
    {
        const bool branch_taken_0x844740 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x844744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844740u;
        // 0x844744: 0x108080  sll         $s0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844740) {
            ctx->pc = 0x844720u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_844720;
        }
    }
    ctx->pc = 0x844748u;
    // 0x844748: 0x84430000  lh          $v1, 0x0($v0)
    ctx->pc = 0x844748u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x84474c: 0x28620004  slti        $v0, $v1, 0x4
    ctx->pc = 0x84474cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x844750: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x844750u;
    {
        const bool branch_taken_0x844750 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x844754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844750u;
        // 0x844754: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844750) {
            ctx->pc = 0x844774u;
            goto label_844774;
        }
    }
    ctx->pc = 0x844758u;
    // 0x844758: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x844758u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x84475c: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x84475cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x844760: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x844760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x844764: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x844764u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x844768: 0xc21144c  jal         func_845130
    ctx->pc = 0x844768u;
    SET_GPR_U32(ctx, 31, 0x844770u);
    ctx->pc = 0x84476Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x844768u;
    // 0x84476c: 0x94500000  lhu         $s0, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x845130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x845130u, 0x844768u, 0x844770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x844770u;
label_844770:
    // 0x844770: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x844770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_844774:
    // 0x844774: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x844774u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x844778: 0x97825b40  lhu         $v0, 0x5B40($gp)
    ctx->pc = 0x844778u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23360)));
    // 0x84477c: 0x112400  sll         $a0, $s1, 16
    ctx->pc = 0x84477cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 16));
    // 0x844780: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x844780u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x844784: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x844784u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x844788: 0x834021  addu        $t0, $a0, $v1
    ctx->pc = 0x844788u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x84478c: 0x30507fff  andi        $s0, $v0, 0x7FFF
    ctx->pc = 0x84478cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32767);
    // 0x844790: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x844790u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x844794: 0x0  nop
    ctx->pc = 0x844794u;
    // NOP
label_844798:
    // 0x844798: 0x97835b42  lhu         $v1, 0x5B42($gp)
    ctx->pc = 0x844798u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23362)));
    // 0x84479c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x84479cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8447a0: 0x8f865b44  lw          $a2, 0x5B44($gp)
    ctx->pc = 0x8447a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23364)));
    // 0x8447a4: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x8447a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8447a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8447a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8447ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x8447acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8447b0: 0x78c03  sra         $s1, $a3, 16
    ctx->pc = 0x8447b0u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 7), 16));
    // 0x8447b4: 0xa7825b42  sh          $v0, 0x5B42($gp)
    ctx->pc = 0x8447b4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23362), (uint16_t)GPR_U32(ctx, 2));
    // 0x8447b8: 0xc42821  addu        $a1, $a2, $a0
    ctx->pc = 0x8447b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x8447bc: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x8447bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x8447c0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x8447c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x8447c4: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x8447c4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8447c8: 0x30907fff  andi        $s0, $a0, 0x7FFF
    ctx->pc = 0x8447c8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32767);
    // 0x8447cc: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x8447ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x8447d0: 0xa0c30000  sb          $v1, 0x0($a2)
    ctx->pc = 0x8447d0u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x8447d4: 0x97825b42  lhu         $v0, 0x5B42($gp)
    ctx->pc = 0x8447d4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23362)));
    // 0x8447d8: 0x30427fff  andi        $v0, $v0, 0x7FFF
    ctx->pc = 0x8447d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32767);
    // 0x8447dc: 0x1e20ffee  bgtz        $s1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x8447DCu;
    {
        const bool branch_taken_0x8447dc = (GPR_S32(ctx, 17) > 0);
        ctx->pc = 0x8447E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8447DCu;
        // 0x8447e0: 0xa7825b42  sh          $v0, 0x5B42($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 23362), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8447dc) {
            ctx->pc = 0x844798u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_844798;
        }
    }
    ctx->pc = 0x8447E4u;
    // 0x8447e4: 0x0  nop
    ctx->pc = 0x8447e4u;
    // NOP
label_8447e8:
    // 0x8447e8: 0x8f855b98  lw          $a1, 0x5B98($gp)
    ctx->pc = 0x8447e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23448)));
    // 0x8447ec: 0x14a0000b  bnez        $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x8447ECu;
    {
        const bool branch_taken_0x8447ec = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x8447F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8447ECu;
        // 0x8447f0: 0x97825b40  lhu         $v0, 0x5B40($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23360)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8447ec) {
            ctx->pc = 0x84481Cu;
            goto label_84481c;
        }
    }
    ctx->pc = 0x8447F4u;
    // 0x8447f4: 0x8f865b78  lw          $a2, 0x5B78($gp)
    ctx->pc = 0x8447f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23416)));
    // 0x8447f8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x8447f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8447fc: 0x8f845b90  lw          $a0, 0x5B90($gp)
    ctx->pc = 0x8447fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23440)));
    // 0x844800: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x844800u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x844804: 0x8f855b7c  lw          $a1, 0x5B7C($gp)
    ctx->pc = 0x844804u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23420)));
    // 0x844808: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x844808u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x84480c: 0xacc30008  sw          $v1, 0x8($a2)
    ctx->pc = 0x84480cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 3));
    // 0x844810: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x844810u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x844814: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x844814u;
    {
        const bool branch_taken_0x844814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x844818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844814u;
        // 0x844818: 0xaca40008  sw          $a0, 0x8($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844814) {
            ctx->pc = 0x8448A0u;
            goto label_8448a0;
        }
    }
    ctx->pc = 0x84481Cu;
label_84481c:
    // 0x84481c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x84481cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x844820: 0x8f845b44  lw          $a0, 0x5B44($gp)
    ctx->pc = 0x844820u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23364)));
    // 0x844824: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x844824u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x844828: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x844828u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x84482c: 0xaf855b98  sw          $a1, 0x5B98($gp)
    ctx->pc = 0x84482cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23448), GPR_U32(ctx, 5));
    // 0x844830: 0xa7835b40  sh          $v1, 0x5B40($gp)
    ctx->pc = 0x844830u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23360), (uint16_t)GPR_U32(ctx, 3));
    // 0x844834: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x844834u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x844838: 0x8f835b9c  lw          $v1, 0x5B9C($gp)
    ctx->pc = 0x844838u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23452)));
    // 0x84483c: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x84483cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x844840: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x844840u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x844844: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x844844u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x844848: 0x97825b40  lhu         $v0, 0x5B40($gp)
    ctx->pc = 0x844848u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23360)));
    // 0x84484c: 0x97845b42  lhu         $a0, 0x5B42($gp)
    ctx->pc = 0x84484cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23362)));
    // 0x844850: 0x30427fff  andi        $v0, $v0, 0x7FFF
    ctx->pc = 0x844850u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32767);
    // 0x844854: 0xaf835b9c  sw          $v1, 0x5B9C($gp)
    ctx->pc = 0x844854u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23452), GPR_U32(ctx, 3));
    // 0x844858: 0x1444ffe3  bne         $v0, $a0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x844858u;
    {
        const bool branch_taken_0x844858 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x84485Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844858u;
        // 0x84485c: 0xa7825b40  sh          $v0, 0x5B40($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 23360), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844858) {
            ctx->pc = 0x8447E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8447e8;
        }
    }
    ctx->pc = 0x844860u;
    // 0x844860: 0x1000ff4d  b           . + 4 + (-0xB3 << 2)
    ctx->pc = 0x844860u;
    {
        const bool branch_taken_0x844860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x844864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844860u;
        // 0x844864: 0x97825b82  lhu         $v0, 0x5B82($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23426)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844860) {
            ctx->pc = 0x844598u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_844598;
        }
    }
    ctx->pc = 0x844868u;
label_844868:
    // 0x844868: 0x8f885b78  lw          $t0, 0x5B78($gp)
    ctx->pc = 0x844868u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23416)));
    // 0x84486c: 0x3c050084  lui         $a1, 0x84
    ctx->pc = 0x84486cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)132 << 16));
    // 0x844870: 0x8f835b90  lw          $v1, 0x5B90($gp)
    ctx->pc = 0x844870u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23440)));
    // 0x844874: 0x24a54330  addiu       $a1, $a1, 0x4330
    ctx->pc = 0x844874u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17200));
    // 0x844878: 0x8d040004  lw          $a0, 0x4($t0)
    ctx->pc = 0x844878u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x84487c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x84487cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x844880: 0x8f875b7c  lw          $a3, 0x5B7C($gp)
    ctx->pc = 0x844880u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23420)));
    // 0x844884: 0x8f865b98  lw          $a2, 0x5B98($gp)
    ctx->pc = 0x844884u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23448)));
    // 0x844888: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x844888u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x84488c: 0xad040008  sw          $a0, 0x8($t0)
    ctx->pc = 0x84488cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 4));
    // 0x844890: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x844890u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x844894: 0x661823  subu        $v1, $v1, $a2
    ctx->pc = 0x844894u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x844898: 0xace30008  sw          $v1, 0x8($a3)
    ctx->pc = 0x844898u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 3));
    // 0x84489c: 0xaf855b28  sw          $a1, 0x5B28($gp)
    ctx->pc = 0x84489cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23336), GPR_U32(ctx, 5));
label_8448a0:
    // 0x8448a0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x8448a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x8448a4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x8448a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x8448a8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x8448a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x8448ac: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x8448acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8448b0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x8448b0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8448b4: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x8448b4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8448b8: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x8448b8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8448bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8448bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8448c0: 0x3e00008  jr          $ra
    ctx->pc = 0x8448C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8448C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8448C0u;
        // 0x8448c4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8448C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8448C8u;
}
