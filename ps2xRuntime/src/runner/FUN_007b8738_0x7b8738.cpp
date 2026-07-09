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

// Function: FUN_007b8738
// Address: 0x7b8738 - 0x7b8b10
void FUN_007b8738_0x7b8738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b8738_0x7b8738");
#endif

    switch (ctx->pc) {
        case 0x7b8790u: goto label_7b8790;
        case 0x7b87c8u: goto label_7b87c8;
        case 0x7b87e8u: goto label_7b87e8;
        case 0x7b8820u: goto label_7b8820;
        case 0x7b887cu: goto label_7b887c;
        case 0x7b8890u: goto label_7b8890;
        case 0x7b88c0u: goto label_7b88c0;
        case 0x7b88e0u: goto label_7b88e0;
        case 0x7b8920u: goto label_7b8920;
        case 0x7b897cu: goto label_7b897c;
        case 0x7b898cu: goto label_7b898c;
        case 0x7b899cu: goto label_7b899c;
        case 0x7b89acu: goto label_7b89ac;
        case 0x7b89bcu: goto label_7b89bc;
        case 0x7b89dcu: goto label_7b89dc;
        case 0x7b89f4u: goto label_7b89f4;
        case 0x7b8a80u: goto label_7b8a80;
        case 0x7b8ad0u: goto label_7b8ad0;
        default: break;
    }

    ctx->pc = 0x7b8738u;

label_7b8738:
    // 0x7b8738: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x7b8738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x7b873c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7b873cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7b8740: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x7b8740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x7b8744: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x7b8744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x7b8748: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7b8748u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b874c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x7b874cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x7b8750: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x7b8750u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b8754: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x7b8754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x7b8758: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x7b8758u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b875c: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x7b875cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x7b8760: 0x140b02d  daddu       $s6, $t2, $zero
    ctx->pc = 0x7b8760u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b8764: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x7b8764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x7b8768: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x7b8768u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b876c: 0xafa90000  sw          $t1, 0x0($sp)
    ctx->pc = 0x7b876cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 9));
    // 0x7b8770: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x7b8770u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b8774: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x7b8774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x7b8778: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x7b8778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x7b877c: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x7b877cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x7b8780: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7b8780u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7b8784: 0x100000cd  b           . + 4 + (0xCD << 2)
    ctx->pc = 0x7B8784u;
    {
        const bool branch_taken_0x7b8784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B8788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8784u;
        // 0x7b8788: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b8784) {
            ctx->pc = 0x7B8ABCu;
            goto label_7b8abc;
        }
    }
    ctx->pc = 0x7B878Cu;
    // 0x7b878c: 0x0  nop
    ctx->pc = 0x7b878cu;
    // NOP
label_7b8790:
    // 0x7b8790: 0x50600007  beql        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x7B8790u;
    {
        const bool branch_taken_0x7b8790 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b8790) {
            ctx->pc = 0x7B8794u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B8790u;
            // 0x7b8794: 0x82220000  lb          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B87B0u;
            goto label_7b87b0;
        }
    }
    ctx->pc = 0x7B8798u;
    // 0x7b8798: 0x82230000  lb          $v1, 0x0($s1)
    ctx->pc = 0x7b8798u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7b879c: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x7b879cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x7b87a0: 0x2238821  addu        $s1, $s1, $v1
    ctx->pc = 0x7b87a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x7b87a4: 0x82220000  lb          $v0, 0x0($s1)
    ctx->pc = 0x7b87a4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7b87a8: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x7b87a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x7b87ac: 0x82220000  lb          $v0, 0x0($s1)
    ctx->pc = 0x7b87acu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_7b87b0:
    // 0x7b87b0: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x7b87b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x7b87b4: 0x26e40001  addiu       $a0, $s7, 0x1
    ctx->pc = 0x7b87b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x7b87b8: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x7b87b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x7b87bc: 0x104000bd  beqz        $v0, . + 4 + (0xBD << 2)
    ctx->pc = 0x7B87BCu;
    {
        const bool branch_taken_0x7b87bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B87C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B87BCu;
        // 0x7b87c0: 0xafa4000c  sw          $a0, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b87bc) {
            ctx->pc = 0x7B8AB4u;
            goto label_7b8ab4;
        }
    }
    ctx->pc = 0x7B87C4u;
    // 0x7b87c4: 0x92220019  lbu         $v0, 0x19($s1)
    ctx->pc = 0x7b87c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 25)));
label_7b87c8:
    // 0x7b87c8: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x7b87c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x7b87cc: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x7B87CCu;
    {
        const bool branch_taken_0x7b87cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B87D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B87CCu;
        // 0x7b87d0: 0x280802d  daddu       $s0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b87cc) {
            ctx->pc = 0x7B88D0u;
            goto label_7b88d0;
        }
    }
    ctx->pc = 0x7B87D4u;
    // 0x7b87d4: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x7b87d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7b87d8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7B87D8u;
    {
        const bool branch_taken_0x7b87d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B87DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B87D8u;
        // 0x7b87dc: 0x2405002f  addiu       $a1, $zero, 0x2F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b87d8) {
            ctx->pc = 0x7B8808u;
            goto label_7b8808;
        }
    }
    ctx->pc = 0x7B87E0u;
    // 0x7b87e0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7b87e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7b87e4: 0x0  nop
    ctx->pc = 0x7b87e4u;
    // NOP
label_7b87e8:
    // 0x7b87e8: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x7b87e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7b87ec: 0x0  nop
    ctx->pc = 0x7b87ecu;
    // NOP
    // 0x7b87f0: 0x0  nop
    ctx->pc = 0x7b87f0u;
    // NOP
    // 0x7b87f4: 0x0  nop
    ctx->pc = 0x7b87f4u;
    // NOP
    // 0x7b87f8: 0x0  nop
    ctx->pc = 0x7b87f8u;
    // NOP
    // 0x7b87fc: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7B87FCu;
    {
        const bool branch_taken_0x7b87fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b87fc) {
            ctx->pc = 0x7B8800u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B87FCu;
            // 0x7b8800: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B87E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b87e8;
        }
    }
    ctx->pc = 0x7B8804u;
    // 0x7b8804: 0x2405002f  addiu       $a1, $zero, 0x2F
    ctx->pc = 0x7b8804u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
label_7b8808:
    // 0x7b8808: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7b8808u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b880c: 0xa2050000  sb          $a1, 0x0($s0)
    ctx->pc = 0x7b880cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x7b8810: 0x82220020  lb          $v0, 0x20($s1)
    ctx->pc = 0x7b8810u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x7b8814: 0x1840000a  blez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7B8814u;
    {
        const bool branch_taken_0x7b8814 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x7B8818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8814u;
        // 0x7b8818: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b8814) {
            ctx->pc = 0x7B8840u;
            goto label_7b8840;
        }
    }
    ctx->pc = 0x7B881Cu;
    // 0x7b881c: 0x26250021  addiu       $a1, $s1, 0x21
    ctx->pc = 0x7b881cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 33));
label_7b8820:
    // 0x7b8820: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x7b8820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x7b8824: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7b8824u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7b8828: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7b8828u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7b882c: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x7b882cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x7b8830: 0x82220020  lb          $v0, 0x20($s1)
    ctx->pc = 0x7b8830u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x7b8834: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x7b8834u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7b8838: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7B8838u;
    {
        const bool branch_taken_0x7b8838 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B883Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8838u;
        // 0x7b883c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b8838) {
            ctx->pc = 0x7B8820u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b8820;
        }
    }
    ctx->pc = 0x7B8840u;
label_7b8840:
    // 0x7b8840: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x7b8840u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x7b8844: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x7b8844u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b8848: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x7b8848u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b884c: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x7b884cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b8850: 0x8a25000d  lwl         $a1, 0xD($s1)
    ctx->pc = 0x7b8850u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 13); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x7b8854: 0x9a25000a  lwr         $a1, 0xA($s1)
    ctx->pc = 0x7b8854u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 10); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x7b8858: 0x2c0502d  daddu       $t2, $s6, $zero
    ctx->pc = 0x7b8858u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b885c: 0x8a240005  lwl         $a0, 0x5($s1)
    ctx->pc = 0x7b885cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 5); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x7b8860: 0x9a240002  lwr         $a0, 0x2($s1)
    ctx->pc = 0x7b8860u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 2); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x7b8864: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x7b8864u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x7b8868: 0x24a507ff  addiu       $a1, $a1, 0x7FF
    ctx->pc = 0x7b8868u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2047));
    // 0x7b886c: 0x8fa90000  lw          $t1, 0x0($sp)
    ctx->pc = 0x7b886cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b8870: 0x962021  addu        $a0, $a0, $s6
    ctx->pc = 0x7b8870u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 22)));
    // 0x7b8874: 0xc1ee1ce  jal         func_7B8738
    ctx->pc = 0x7B8874u;
    SET_GPR_U32(ctx, 31, 0x7B887Cu);
    ctx->pc = 0x7B8878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B8874u;
    // 0x7b8878: 0x52ac2  srl         $a1, $a1, 11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B8738u;
    goto label_7b8738;
    ctx->pc = 0x7B887Cu;
label_7b887c:
    // 0x7b887c: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x7b887cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7b8880: 0x2406002f  addiu       $a2, $zero, 0x2F
    ctx->pc = 0x7b8880u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x7b8884: 0x10660009  beq         $v1, $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x7B8884u;
    {
        const bool branch_taken_0x7b8884 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        ctx->pc = 0x7B8888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8884u;
        // 0x7b8888: 0x2403002f  addiu       $v1, $zero, 0x2F (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b8884) {
            ctx->pc = 0x7B88ACu;
            goto label_7b88ac;
        }
    }
    ctx->pc = 0x7B888Cu;
    // 0x7b888c: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x7b888cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_7b8890:
    // 0x7b8890: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x7b8890u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7b8894: 0x0  nop
    ctx->pc = 0x7b8894u;
    // NOP
    // 0x7b8898: 0x0  nop
    ctx->pc = 0x7b8898u;
    // NOP
    // 0x7b889c: 0x0  nop
    ctx->pc = 0x7b889cu;
    // NOP
    // 0x7b88a0: 0x0  nop
    ctx->pc = 0x7b88a0u;
    // NOP
    // 0x7b88a4: 0x5443fffa  bnel        $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7B88A4u;
    {
        const bool branch_taken_0x7b88a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x7b88a4) {
            ctx->pc = 0x7B88A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B88A4u;
            // 0x7b88a8: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B8890u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b8890;
        }
    }
    ctx->pc = 0x7B88ACu;
label_7b88ac:
    // 0x7b88ac: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x7b88acu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x7b88b0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x7b88b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b88b4: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x7b88b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x7b88b8: 0xc1ee1a0  jal         func_7B8680
    ctx->pc = 0x7B88B8u;
    SET_GPR_U32(ctx, 31, 0x7B88C0u);
    ctx->pc = 0x7B88BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B88B8u;
    // 0x7b88bc: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B8680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8680u, 0x7B88B8u, 0x7B88C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B88C0u;
label_7b88c0:
    // 0x7b88c0: 0x1040007d  beqz        $v0, . + 4 + (0x7D << 2)
    ctx->pc = 0x7B88C0u;
    {
        const bool branch_taken_0x7b88c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B88C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B88C0u;
        // 0x7b88c4: 0x8fb00008  lw          $s0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b88c0) {
            ctx->pc = 0x7B8AB8u;
            goto label_7b8ab8;
        }
    }
    ctx->pc = 0x7B88C8u;
    // 0x7b88c8: 0x10000076  b           . + 4 + (0x76 << 2)
    ctx->pc = 0x7B88C8u;
    {
        const bool branch_taken_0x7b88c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B88CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B88C8u;
        // 0x7b88cc: 0x82220000  lb          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b88c8) {
            ctx->pc = 0x7B8AA4u;
            goto label_7b8aa4;
        }
    }
    ctx->pc = 0x7B88D0u;
label_7b88d0:
    // 0x7b88d0: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x7b88d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7b88d4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7B88D4u;
    {
        const bool branch_taken_0x7b88d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B88D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B88D4u;
        // 0x7b88d8: 0x2402002f  addiu       $v0, $zero, 0x2F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b88d4) {
            ctx->pc = 0x7B8900u;
            goto label_7b8900;
        }
    }
    ctx->pc = 0x7B88DCu;
    // 0x7b88dc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7b88dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_7b88e0:
    // 0x7b88e0: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x7b88e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7b88e4: 0x0  nop
    ctx->pc = 0x7b88e4u;
    // NOP
    // 0x7b88e8: 0x0  nop
    ctx->pc = 0x7b88e8u;
    // NOP
    // 0x7b88ec: 0x0  nop
    ctx->pc = 0x7b88ecu;
    // NOP
    // 0x7b88f0: 0x0  nop
    ctx->pc = 0x7b88f0u;
    // NOP
    // 0x7b88f4: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7B88F4u;
    {
        const bool branch_taken_0x7b88f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b88f4) {
            ctx->pc = 0x7B88F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B88F4u;
            // 0x7b88f8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B88E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b88e0;
        }
    }
    ctx->pc = 0x7B88FCu;
    // 0x7b88fc: 0x2402002f  addiu       $v0, $zero, 0x2F
    ctx->pc = 0x7b88fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
label_7b8900:
    // 0x7b8900: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7b8900u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b8904: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x7b8904u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x7b8908: 0x82220020  lb          $v0, 0x20($s1)
    ctx->pc = 0x7b8908u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x7b890c: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x7b890cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x7b8910: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7B8910u;
    {
        const bool branch_taken_0x7b8910 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x7B8914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8910u;
        // 0x7b8914: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b8910) {
            ctx->pc = 0x7B8944u;
            goto label_7b8944;
        }
    }
    ctx->pc = 0x7B8918u;
    // 0x7b8918: 0x26250021  addiu       $a1, $s1, 0x21
    ctx->pc = 0x7b8918u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 33));
    // 0x7b891c: 0x0  nop
    ctx->pc = 0x7b891cu;
    // NOP
label_7b8920:
    // 0x7b8920: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x7b8920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x7b8924: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7b8924u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7b8928: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7b8928u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7b892c: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x7b892cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x7b8930: 0x82220020  lb          $v0, 0x20($s1)
    ctx->pc = 0x7b8930u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x7b8934: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x7b8934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x7b8938: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x7b8938u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7b893c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x7B893Cu;
    {
        const bool branch_taken_0x7b893c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B8940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B893Cu;
        // 0x7b8940: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b893c) {
            ctx->pc = 0x7B8920u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b8920;
        }
    }
    ctx->pc = 0x7B8944u;
label_7b8944:
    // 0x7b8944: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x7b8944u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x7b8948: 0x82220020  lb          $v0, 0x20($s1)
    ctx->pc = 0x7b8948u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x7b894c: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x7b894cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x7b8950: 0x54400046  bnel        $v0, $zero, . + 4 + (0x46 << 2)
    ctx->pc = 0x7B8950u;
    {
        const bool branch_taken_0x7b8950 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b8950) {
            ctx->pc = 0x7B8954u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B8950u;
            // 0x7b8954: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B8A6Cu;
            goto label_7b8a6c;
        }
    }
    ctx->pc = 0x7B8958u;
    // 0x7b8958: 0x82220021  lb          $v0, 0x21($s1)
    ctx->pc = 0x7b8958u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 33)));
    // 0x7b895c: 0x28420041  slti        $v0, $v0, 0x41
    ctx->pc = 0x7b895cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)65) ? 1 : 0);
    // 0x7b8960: 0x54400042  bnel        $v0, $zero, . + 4 + (0x42 << 2)
    ctx->pc = 0x7B8960u;
    {
        const bool branch_taken_0x7b8960 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b8960) {
            ctx->pc = 0x7B8964u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B8960u;
            // 0x7b8964: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B8A6Cu;
            goto label_7b8a6c;
        }
    }
    ctx->pc = 0x7B8968u;
    // 0x7b8968: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7b8968u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7b896c: 0x26930001  addiu       $s3, $s4, 0x1
    ctx->pc = 0x7b896cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x7b8970: 0x24522fb0  addiu       $s2, $v0, 0x2FB0
    ctx->pc = 0x7b8970u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 12208));
    // 0x7b8974: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x7B8974u;
    SET_GPR_U32(ctx, 31, 0x7B897Cu);
    ctx->pc = 0x7B8978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B8974u;
    // 0x7b8978: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x7B8974u, 0x7B897Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B897Cu;
label_7b897c:
    // 0x7b897c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7b897cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b8980: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7b8980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b8984: 0xc1eba0c  jal         func_7AE830
    ctx->pc = 0x7B8984u;
    SET_GPR_U32(ctx, 31, 0x7B898Cu);
    ctx->pc = 0x7B8988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B8984u;
    // 0x7b8988: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE830u, 0x7B8984u, 0x7B898Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B898Cu;
label_7b898c:
    // 0x7b898c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7B898Cu;
    {
        const bool branch_taken_0x7b898c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B8990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B898Cu;
        // 0x7b8990: 0x26520080  addiu       $s2, $s2, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b898c) {
            ctx->pc = 0x7B89C4u;
            goto label_7b89c4;
        }
    }
    ctx->pc = 0x7B8994u;
    // 0x7b8994: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x7B8994u;
    SET_GPR_U32(ctx, 31, 0x7B899Cu);
    ctx->pc = 0x7B8998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B8994u;
    // 0x7b8998: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x7B8994u, 0x7B899Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B899Cu;
label_7b899c:
    // 0x7b899c: 0x50400033  beql        $v0, $zero, . + 4 + (0x33 << 2)
    ctx->pc = 0x7B899Cu;
    {
        const bool branch_taken_0x7b899c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b899c) {
            ctx->pc = 0x7B89A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B899Cu;
            // 0x7b89a0: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B8A6Cu;
            goto label_7b8a6c;
        }
    }
    ctx->pc = 0x7B89A4u;
    // 0x7b89a4: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x7B89A4u;
    SET_GPR_U32(ctx, 31, 0x7B89ACu);
    ctx->pc = 0x7B89A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B89A4u;
    // 0x7b89a8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x7B89A4u, 0x7B89ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B89ACu;
label_7b89ac:
    // 0x7b89ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7b89acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b89b0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7b89b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b89b4: 0xc1eba0c  jal         func_7AE830
    ctx->pc = 0x7B89B4u;
    SET_GPR_U32(ctx, 31, 0x7B89BCu);
    ctx->pc = 0x7B89B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B89B4u;
    // 0x7b89b8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE830u, 0x7B89B4u, 0x7B89BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B89BCu;
label_7b89bc:
    // 0x7b89bc: 0x5440002b  bnel        $v0, $zero, . + 4 + (0x2B << 2)
    ctx->pc = 0x7B89BCu;
    {
        const bool branch_taken_0x7b89bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b89bc) {
            ctx->pc = 0x7B89C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B89BCu;
            // 0x7b89c0: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B8A6Cu;
            goto label_7b8a6c;
        }
    }
    ctx->pc = 0x7B89C4u;
label_7b89c4:
    // 0x7b89c4: 0x8f841b4c  lw          $a0, 0x1B4C($gp)
    ctx->pc = 0x7b89c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6988)));
    // 0x7b89c8: 0x24060050  addiu       $a2, $zero, 0x50
    ctx->pc = 0x7b89c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x7b89cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7b89ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b89d0: 0x861018  mult        $v0, $a0, $a2
    ctx->pc = 0x7b89d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7b89d4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7B89D4u;
    SET_GPR_U32(ctx, 31, 0x7B89DCu);
    ctx->pc = 0x7B89D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B89D4u;
    // 0x7b89d8: 0x552021  addu        $a0, $v0, $s5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7B89D4u, 0x7B89DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B89DCu;
label_7b89dc:
    // 0x7b89dc: 0x8f841b4c  lw          $a0, 0x1B4C($gp)
    ctx->pc = 0x7b89dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6988)));
    // 0x7b89e0: 0x24020050  addiu       $v0, $zero, 0x50
    ctx->pc = 0x7b89e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x7b89e4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7b89e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b89e8: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x7b89e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7b89ec: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x7B89ECu;
    SET_GPR_U32(ctx, 31, 0x7B89F4u);
    ctx->pc = 0x7B89F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B89ECu;
    // 0x7b89f0: 0x552021  addu        $a0, $v0, $s5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x7B89ECu, 0x7B89F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B89F4u;
label_7b89f4:
    // 0x7b89f4: 0x8f831b4c  lw          $v1, 0x1B4C($gp)
    ctx->pc = 0x7b89f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6988)));
    // 0x7b89f8: 0x24040050  addiu       $a0, $zero, 0x50
    ctx->pc = 0x7b89f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x7b89fc: 0x8a220005  lwl         $v0, 0x5($s1)
    ctx->pc = 0x7b89fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 5); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x7b8a00: 0x9a220002  lwr         $v0, 0x2($s1)
    ctx->pc = 0x7b8a00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 2); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x7b8a04: 0x642018  mult        $a0, $v1, $a0
    ctx->pc = 0x7b8a04u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x7b8a08: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x7b8a08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x7b8a0c: 0x951821  addu        $v1, $a0, $s5
    ctx->pc = 0x7b8a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 21)));
    // 0x7b8a10: 0xac620040  sw          $v0, 0x40($v1)
    ctx->pc = 0x7b8a10u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 64), GPR_U32(ctx, 2));
    // 0x7b8a14: 0x8a24000d  lwl         $a0, 0xD($s1)
    ctx->pc = 0x7b8a14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 13); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x7b8a18: 0x9a24000a  lwr         $a0, 0xA($s1)
    ctx->pc = 0x7b8a18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 10); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x7b8a1c: 0xa0600048  sb          $zero, 0x48($v1)
    ctx->pc = 0x7b8a1cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 72), (uint8_t)GPR_U32(ctx, 0));
    // 0x7b8a20: 0xac640044  sw          $a0, 0x44($v1)
    ctx->pc = 0x7b8a20u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 68), GPR_U32(ctx, 4));
    // 0x7b8a24: 0x8f821b4c  lw          $v0, 0x1B4C($gp)
    ctx->pc = 0x7b8a24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6988)));
    // 0x7b8a28: 0x24030050  addiu       $v1, $zero, 0x50
    ctx->pc = 0x7b8a28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x7b8a2c: 0x431818  mult        $v1, $v0, $v1
    ctx->pc = 0x7b8a2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7b8a30: 0x751021  addu        $v0, $v1, $s5
    ctx->pc = 0x7b8a30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x7b8a34: 0x8a240015  lwl         $a0, 0x15($s1)
    ctx->pc = 0x7b8a34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 21); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x7b8a38: 0x9a240012  lwr         $a0, 0x12($s1)
    ctx->pc = 0x7b8a38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 18); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x7b8a3c: 0x82250016  lb          $a1, 0x16($s1)
    ctx->pc = 0x7b8a3cu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 22)));
    // 0x7b8a40: 0x82260017  lb          $a2, 0x17($s1)
    ctx->pc = 0x7b8a40u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 23)));
    // 0x7b8a44: 0x82230018  lb          $v1, 0x18($s1)
    ctx->pc = 0x7b8a44u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x7b8a48: 0xa844004c  swl         $a0, 0x4C($v0)
    ctx->pc = 0x7b8a48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 76); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x7b8a4c: 0xb8440049  swr         $a0, 0x49($v0)
    ctx->pc = 0x7b8a4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 73); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x7b8a50: 0xa045004d  sb          $a1, 0x4D($v0)
    ctx->pc = 0x7b8a50u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 77), (uint8_t)GPR_U32(ctx, 5));
    // 0x7b8a54: 0xa046004e  sb          $a2, 0x4E($v0)
    ctx->pc = 0x7b8a54u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 78), (uint8_t)GPR_U32(ctx, 6));
    // 0x7b8a58: 0xa043004f  sb          $v1, 0x4F($v0)
    ctx->pc = 0x7b8a58u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 79), (uint8_t)GPR_U32(ctx, 3));
    // 0x7b8a5c: 0x8f831b4c  lw          $v1, 0x1B4C($gp)
    ctx->pc = 0x7b8a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6988)));
    // 0x7b8a60: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x7b8a60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x7b8a64: 0xaf831b4c  sw          $v1, 0x1B4C($gp)
    ctx->pc = 0x7b8a64u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 6988), GPR_U32(ctx, 3));
    // 0x7b8a68: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x7b8a68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_7b8a6c:
    // 0x7b8a6c: 0x2404002f  addiu       $a0, $zero, 0x2F
    ctx->pc = 0x7b8a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x7b8a70: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x7b8a70u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7b8a74: 0x10440009  beq         $v0, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7B8A74u;
    {
        const bool branch_taken_0x7b8a74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x7B8A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8A74u;
        // 0x7b8a78: 0x2403002f  addiu       $v1, $zero, 0x2F (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b8a74) {
            ctx->pc = 0x7B8A9Cu;
            goto label_7b8a9c;
        }
    }
    ctx->pc = 0x7B8A7Cu;
    // 0x7b8a7c: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x7b8a7cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_7b8a80:
    // 0x7b8a80: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x7b8a80u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7b8a84: 0x0  nop
    ctx->pc = 0x7b8a84u;
    // NOP
    // 0x7b8a88: 0x0  nop
    ctx->pc = 0x7b8a88u;
    // NOP
    // 0x7b8a8c: 0x0  nop
    ctx->pc = 0x7b8a8cu;
    // NOP
    // 0x7b8a90: 0x0  nop
    ctx->pc = 0x7b8a90u;
    // NOP
    // 0x7b8a94: 0x5443fffa  bnel        $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7B8A94u;
    {
        const bool branch_taken_0x7b8a94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x7b8a94) {
            ctx->pc = 0x7B8A98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B8A94u;
            // 0x7b8a98: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B8A80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b8a80;
        }
    }
    ctx->pc = 0x7B8A9Cu;
label_7b8a9c:
    // 0x7b8a9c: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x7b8a9cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x7b8aa0: 0x82220000  lb          $v0, 0x0($s1)
    ctx->pc = 0x7b8aa0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_7b8aa4:
    // 0x7b8aa4: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x7b8aa4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x7b8aa8: 0x82230000  lb          $v1, 0x0($s1)
    ctx->pc = 0x7b8aa8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7b8aac: 0x5460ff46  bnel        $v1, $zero, . + 4 + (-0xBA << 2)
    ctx->pc = 0x7B8AACu;
    {
        const bool branch_taken_0x7b8aac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b8aac) {
            ctx->pc = 0x7B8AB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B8AACu;
            // 0x7b8ab0: 0x92220019  lbu         $v0, 0x19($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 25)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B87C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b87c8;
        }
    }
    ctx->pc = 0x7B8AB4u;
label_7b8ab4:
    // 0x7b8ab4: 0x8fb00008  lw          $s0, 0x8($sp)
    ctx->pc = 0x7b8ab4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_7b8ab8:
    // 0x7b8ab8: 0x8fb7000c  lw          $s7, 0xC($sp)
    ctx->pc = 0x7b8ab8u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_7b8abc:
    // 0x7b8abc: 0x1a000007  blez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7B8ABCu;
    {
        const bool branch_taken_0x7b8abc = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x7B8AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8ABCu;
        // 0x7b8ac0: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b8abc) {
            ctx->pc = 0x7B8ADCu;
            goto label_7b8adc;
        }
    }
    ctx->pc = 0x7B8AC4u;
    // 0x7b8ac4: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x7b8ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x7b8ac8: 0xc1ee1a0  jal         func_7B8680
    ctx->pc = 0x7B8AC8u;
    SET_GPR_U32(ctx, 31, 0x7B8AD0u);
    ctx->pc = 0x7B8ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B8AC8u;
    // 0x7b8acc: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B8680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8680u, 0x7B8AC8u, 0x7B8AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B8AD0u;
label_7b8ad0:
    // 0x7b8ad0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7b8ad0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b8ad4: 0x1620ff2e  bnez        $s1, . + 4 + (-0xD2 << 2)
    ctx->pc = 0x7B8AD4u;
    {
        const bool branch_taken_0x7b8ad4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B8AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8AD4u;
        // 0x7b8ad8: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b8ad4) {
            ctx->pc = 0x7B8790u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b8790;
        }
    }
    ctx->pc = 0x7B8ADCu;
label_7b8adc:
    // 0x7b8adc: 0x8f821b4c  lw          $v0, 0x1B4C($gp)
    ctx->pc = 0x7b8adcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6988)));
    // 0x7b8ae0: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x7b8ae0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7b8ae4: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x7b8ae4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7b8ae8: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x7b8ae8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7b8aec: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x7b8aecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7b8af0: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x7b8af0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7b8af4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x7b8af4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7b8af8: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x7b8af8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7b8afc: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x7b8afcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7b8b00: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x7b8b00u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b8b04: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7b8b04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b8b08: 0x3e00008  jr          $ra
    ctx->pc = 0x7B8B08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B8B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8B08u;
        // 0x7b8b0c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B8B08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B8B10u;
}
