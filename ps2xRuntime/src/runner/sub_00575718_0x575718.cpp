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

// Function: sub_00575718
// Address: 0x575718 - 0x575978
void sub_00575718_0x575718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00575718_0x575718");
#endif

    switch (ctx->pc) {
        case 0x575758u: goto label_575758;
        case 0x575768u: goto label_575768;
        case 0x5757a4u: goto label_5757a4;
        case 0x5757d4u: goto label_5757d4;
        case 0x5757e4u: goto label_5757e4;
        case 0x5757f4u: goto label_5757f4;
        case 0x575810u: goto label_575810;
        case 0x575820u: goto label_575820;
        case 0x575844u: goto label_575844;
        case 0x575858u: goto label_575858;
        case 0x575860u: goto label_575860;
        case 0x57587cu: goto label_57587c;
        case 0x5758a0u: goto label_5758a0;
        case 0x5758c0u: goto label_5758c0;
        default: break;
    }

    ctx->pc = 0x575718u;

    // 0x575718: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x575718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x57571c: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x57571cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x575720: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x575720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x575724: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x575724u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575728: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x575728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x57572c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x57572cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575730: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x575730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x575734: 0x3c1e00ff  lui         $fp, 0xFF
    ctx->pc = 0x575734u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)255 << 16));
    // 0x575738: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x575738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x57573c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x57573cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x575740: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x575740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x575744: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x575744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x575748: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x575748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x57574c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x57574cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x575750: 0x24020084  addiu       $v0, $zero, 0x84
    ctx->pc = 0x575750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x575754: 0x0  nop
    ctx->pc = 0x575754u;
    // NOP
label_575758:
    // 0x575758: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x575758u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57575c: 0x2c2a018  mult        $s4, $s6, $v0
    ctx->pc = 0x57575cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 20, (int32_t)result); }
    // 0x575760: 0x26d70001  addiu       $s7, $s6, 0x1
    ctx->pc = 0x575760u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x575764: 0x0  nop
    ctx->pc = 0x575764u;
    // NOP
label_575768:
    // 0x575768: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x575768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x57576c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x57576cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x575770: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x575770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x575774: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x575774u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x575778: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x575778u;
    {
        const bool branch_taken_0x575778 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x57577Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575778u;
        // 0x57577c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x575778) {
            ctx->pc = 0x575790u;
            goto label_575790;
        }
    }
    ctx->pc = 0x575780u;
    // 0x575780: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x575780u;
    {
        const bool branch_taken_0x575780 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x575784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575780u;
        // 0x575784: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x575780) {
            ctx->pc = 0x575790u;
            goto label_575790;
        }
    }
    ctx->pc = 0x575788u;
    // 0x575788: 0x54820067  bnel        $a0, $v0, . + 4 + (0x67 << 2)
    ctx->pc = 0x575788u;
    {
        const bool branch_taken_0x575788 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x575788) {
            ctx->pc = 0x57578Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x575788u;
            // 0x57578c: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x575928u;
            goto label_575928;
        }
    }
    ctx->pc = 0x575790u;
label_575790:
    // 0x575790: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x575790u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x575794: 0x1485000d  bne         $a0, $a1, . + 4 + (0xD << 2)
    ctx->pc = 0x575794u;
    {
        const bool branch_taken_0x575794 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x575798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575794u;
        // 0x575798: 0x32c400ff  andi        $a0, $s6, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x575794) {
            ctx->pc = 0x5757CCu;
            goto label_5757cc;
        }
    }
    ctx->pc = 0x57579Cu;
    // 0x57579c: 0xc147480  jal         func_51D200
    ctx->pc = 0x57579Cu;
    SET_GPR_U32(ctx, 31, 0x5757A4u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x57579Cu, 0x5757A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5757A4u;
label_5757a4:
    // 0x5757a4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5757a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5757a8: 0x1620000c  bnez        $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x5757A8u;
    {
        const bool branch_taken_0x5757a8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x5757ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5757A8u;
        // 0x5757ac: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5757a8) {
            ctx->pc = 0x5757DCu;
            goto label_5757dc;
        }
    }
    ctx->pc = 0x5757B0u;
    // 0x5757b0: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x5757b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x5757b4: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x5757b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x5757b8: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x5757b8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x5757bc: 0x8e630010  lw          $v1, 0x10($s3)
    ctx->pc = 0x5757bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x5757c0: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x5757c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x5757c4: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x5757C4u;
    {
        const bool branch_taken_0x5757c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5757C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5757C4u;
        // 0x5757c8: 0xac600004  sw          $zero, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5757c4) {
            ctx->pc = 0x575924u;
            goto label_575924;
        }
    }
    ctx->pc = 0x5757CCu;
label_5757cc:
    // 0x5757cc: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5757CCu;
    SET_GPR_U32(ctx, 31, 0x5757D4u);
    ctx->pc = 0x5757D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5757CCu;
    // 0x5757d0: 0x32a5ffff  andi        $a1, $s5, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5757CCu, 0x5757D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5757D4u;
label_5757d4:
    // 0x5757d4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5757d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5757d8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5757d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_5757dc:
    // 0x5757dc: 0xc15d476  jal         func_5751D8
    ctx->pc = 0x5757DCu;
    SET_GPR_U32(ctx, 31, 0x5757E4u);
    ctx->pc = 0x5757E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5757DCu;
    // 0x5757e0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5751D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5751D8u, 0x5757DCu, 0x5757E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5757E4u;
label_5757e4:
    // 0x5757e4: 0x50400038  beql        $v0, $zero, . + 4 + (0x38 << 2)
    ctx->pc = 0x5757E4u;
    {
        const bool branch_taken_0x5757e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5757e4) {
            ctx->pc = 0x5757E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5757E4u;
            // 0x5757e8: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5758C8u;
            goto label_5758c8;
        }
    }
    ctx->pc = 0x5757ECu;
    // 0x5757ec: 0xc181624  jal         func_605890
    ctx->pc = 0x5757ECu;
    SET_GPR_U32(ctx, 31, 0x5757F4u);
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x5757ECu, 0x5757F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5757F4u;
label_5757f4:
    // 0x5757f4: 0x2c42001e  sltiu       $v0, $v0, 0x1E
    ctx->pc = 0x5757f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
    // 0x5757f8: 0x54400033  bnel        $v0, $zero, . + 4 + (0x33 << 2)
    ctx->pc = 0x5757F8u;
    {
        const bool branch_taken_0x5757f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5757f8) {
            ctx->pc = 0x5757FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5757F8u;
            // 0x5757fc: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5758C8u;
            goto label_5758c8;
        }
    }
    ctx->pc = 0x575800u;
    // 0x575800: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x575800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575804: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x575804u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575808: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x575808u;
    SET_GPR_U32(ctx, 31, 0x575810u);
    ctx->pc = 0x57580Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x575808u;
    // 0x57580c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x575808u, 0x575810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x575810u;
label_575810:
    // 0x575810: 0x2403005c  addiu       $v1, $zero, 0x5C
    ctx->pc = 0x575810u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    // 0x575814: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x575814u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x575818: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x575818u;
    SET_GPR_U32(ctx, 31, 0x575820u);
    ctx->pc = 0x57581Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x575818u;
    // 0x57581c: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x575818u, 0x575820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x575820u;
label_575820:
    // 0x575820: 0x56020003  bnel        $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x575820u;
    {
        const bool branch_taken_0x575820 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x575820) {
            ctx->pc = 0x575824u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x575820u;
            // 0x575824: 0xa3a00001  sb          $zero, 0x1($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x575830u;
            goto label_575830;
        }
    }
    ctx->pc = 0x575828u;
    // 0x575828: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x575828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x57582c: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x57582cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
label_575830:
    // 0x575830: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x575830u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x575834: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x575834u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575838: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x575838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57583c: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x57583Cu;
    SET_GPR_U32(ctx, 31, 0x575844u);
    ctx->pc = 0x575840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57583Cu;
    // 0x575840: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x57583Cu, 0x575844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x575844u;
label_575844:
    // 0x575844: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x575844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575848: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x575848u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57584c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x57584cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575850: 0xc15dbf6  jal         func_576FD8
    ctx->pc = 0x575850u;
    SET_GPR_U32(ctx, 31, 0x575858u);
    ctx->pc = 0x575854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x575850u;
    // 0x575854: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x576FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x576FD8u, 0x575850u, 0x575858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x575858u;
label_575858:
    // 0x575858: 0xc147480  jal         func_51D200
    ctx->pc = 0x575858u;
    SET_GPR_U32(ctx, 31, 0x575860u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x575858u, 0x575860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x575860u;
label_575860:
    // 0x575860: 0x50400031  beql        $v0, $zero, . + 4 + (0x31 << 2)
    ctx->pc = 0x575860u;
    {
        const bool branch_taken_0x575860 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x575860) {
            ctx->pc = 0x575864u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x575860u;
            // 0x575864: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x575928u;
            goto label_575928;
        }
    }
    ctx->pc = 0x575868u;
    // 0x575868: 0x1220002e  beqz        $s1, . + 4 + (0x2E << 2)
    ctx->pc = 0x575868u;
    {
        const bool branch_taken_0x575868 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x57586Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575868u;
        // 0x57586c: 0x263201b0  addiu       $s2, $s1, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x575868) {
            ctx->pc = 0x575924u;
            goto label_575924;
        }
    }
    ctx->pc = 0x575870u;
    // 0x575870: 0x244401b0  addiu       $a0, $v0, 0x1B0
    ctx->pc = 0x575870u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
    // 0x575874: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x575874u;
    SET_GPR_U32(ctx, 31, 0x57587Cu);
    ctx->pc = 0x575878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x575874u;
    // 0x575878: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x575874u, 0x57587Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57587Cu;
label_57587c:
    // 0x57587c: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x57587cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x575880: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x575880u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x575884: 0x0  nop
    ctx->pc = 0x575884u;
    // NOP
    // 0x575888: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x575888u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x57588c: 0x0  nop
    ctx->pc = 0x57588cu;
    // NOP
    // 0x575890: 0x45020025  bc1fl       . + 4 + (0x25 << 2)
    ctx->pc = 0x575890u;
    {
        const bool branch_taken_0x575890 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x575890) {
            ctx->pc = 0x575894u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x575890u;
            // 0x575894: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x575928u;
            goto label_575928;
        }
    }
    ctx->pc = 0x575898u;
    // 0x575898: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x575898u;
    SET_GPR_U32(ctx, 31, 0x5758A0u);
    ctx->pc = 0x57589Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x575898u;
    // 0x57589c: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x575898u, 0x5758A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5758A0u;
label_5758a0:
    // 0x5758a0: 0x56020021  bnel        $s0, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x5758A0u;
    {
        const bool branch_taken_0x5758a0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5758a0) {
            ctx->pc = 0x5758A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5758A0u;
            // 0x5758a4: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x575928u;
            goto label_575928;
        }
    }
    ctx->pc = 0x5758A8u;
    // 0x5758a8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5758a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5758ac: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x5758acu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x5758b0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5758b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5758b4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x5758b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5758b8: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x5758B8u;
    SET_GPR_U32(ctx, 31, 0x5758C0u);
    ctx->pc = 0x5758BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5758B8u;
    // 0x5758bc: 0x2405003b  addiu       $a1, $zero, 0x3B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x5758B8u, 0x5758C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5758C0u;
label_5758c0:
    // 0x5758c0: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x5758C0u;
    {
        const bool branch_taken_0x5758c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5758C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5758C0u;
        // 0x5758c4: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5758c0) {
            ctx->pc = 0x575928u;
            goto label_575928;
        }
    }
    ctx->pc = 0x5758C8u;
label_5758c8:
    // 0x5758c8: 0x24050084  addiu       $a1, $zero, 0x84
    ctx->pc = 0x5758c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x5758cc: 0x92230001  lbu         $v1, 0x1($s1)
    ctx->pc = 0x5758ccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x5758d0: 0x5e1024  and         $v0, $v0, $fp
    ctx->pc = 0x5758d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 30));
    // 0x5758d4: 0x8e640010  lw          $a0, 0x10($s3)
    ctx->pc = 0x5758d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x5758d8: 0x651818  mult        $v1, $v1, $a1
    ctx->pc = 0x5758d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5758dc: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x5758dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x5758e0: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x5758e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5758e4: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x5758e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5758e8: 0x24050084  addiu       $a1, $zero, 0x84
    ctx->pc = 0x5758e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x5758ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5758ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5758f0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x5758f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x5758f4: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x5758f4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x5758f8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x5758f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5758fc: 0x92230001  lbu         $v1, 0x1($s1)
    ctx->pc = 0x5758fcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x575900: 0x5e1024  and         $v0, $v0, $fp
    ctx->pc = 0x575900u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 30));
    // 0x575904: 0x8e640010  lw          $a0, 0x10($s3)
    ctx->pc = 0x575904u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x575908: 0x651818  mult        $v1, $v1, $a1
    ctx->pc = 0x575908u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x57590c: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x57590cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x575910: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x575910u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x575914: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x575914u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x575918: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x575918u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x57591c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x57591cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x575920: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x575920u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
label_575924:
    // 0x575924: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x575924u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_575928:
    // 0x575928: 0x2ea2000b  sltiu       $v0, $s5, 0xB
    ctx->pc = 0x575928u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x57592c: 0x1440ff8e  bnez        $v0, . + 4 + (-0x72 << 2)
    ctx->pc = 0x57592Cu;
    {
        const bool branch_taken_0x57592c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x575930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57592Cu;
        // 0x575930: 0x2694000c  addiu       $s4, $s4, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57592c) {
            ctx->pc = 0x575768u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_575768;
        }
    }
    ctx->pc = 0x575934u;
    // 0x575934: 0x2e0b02d  daddu       $s6, $s7, $zero
    ctx->pc = 0x575934u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575938: 0x2ec20002  sltiu       $v0, $s6, 0x2
    ctx->pc = 0x575938u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x57593c: 0x5440ff86  bnel        $v0, $zero, . + 4 + (-0x7A << 2)
    ctx->pc = 0x57593Cu;
    {
        const bool branch_taken_0x57593c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x57593c) {
            ctx->pc = 0x575940u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57593Cu;
            // 0x575940: 0x24020084  addiu       $v0, $zero, 0x84 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
            ctx->in_delay_slot = false;
            ctx->pc = 0x575758u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_575758;
        }
    }
    ctx->pc = 0x575944u;
    // 0x575944: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x575944u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x575948: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x575948u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x57594c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x57594cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x575950: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x575950u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x575954: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x575954u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x575958: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x575958u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x57595c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x57595cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x575960: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x575960u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x575964: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x575964u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x575968: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x575968u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57596c: 0x3e00008  jr          $ra
    ctx->pc = 0x57596Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x575970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57596Cu;
        // 0x575970: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57596Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x575974u;
    // 0x575974: 0x0  nop
    ctx->pc = 0x575974u;
    // NOP
}
