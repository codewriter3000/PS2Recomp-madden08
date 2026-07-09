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

// Function: sub_00809688
// Address: 0x809688 - 0x809838
void sub_00809688_0x809688(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00809688_0x809688");
#endif

    switch (ctx->pc) {
        case 0x8096c8u: goto label_8096c8;
        case 0x8096f4u: goto label_8096f4;
        case 0x809758u: goto label_809758;
        case 0x80976cu: goto label_80976c;
        case 0x8097a4u: goto label_8097a4;
        case 0x8097ccu: goto label_8097cc;
        default: break;
    }

    ctx->pc = 0x809688u;

    // 0x809688: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x809688u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x80968c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x80968cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x809690: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x809690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x809694: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x809694u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x809698: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x809698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x80969c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x80969cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x8096a0: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x8096a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x8096a4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x8096a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x8096a8: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x8096a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x8096ac: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x8096acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x8096b0: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x8096b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x8096b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x8096b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x8096b8: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x8096b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x8096bc: 0x10400050  beqz        $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x8096BCu;
    {
        const bool branch_taken_0x8096bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8096C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8096BCu;
        // 0x8096c0: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8096bc) {
            ctx->pc = 0x809800u;
            goto label_809800;
        }
    }
    ctx->pc = 0x8096C4u;
    // 0x8096c4: 0x0  nop
    ctx->pc = 0x8096c4u;
    // NOP
label_8096c8:
    // 0x8096c8: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x8096c8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x8096cc: 0x1280000e  beqz        $s4, . + 4 + (0xE << 2)
    ctx->pc = 0x8096CCu;
    {
        const bool branch_taken_0x8096cc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x8096D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8096CCu;
        // 0x8096d0: 0x3631ffff  ori         $s1, $s1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8096cc) {
            ctx->pc = 0x809708u;
            goto label_809708;
        }
    }
    ctx->pc = 0x8096D4u;
    // 0x8096d4: 0x148080  sll         $s0, $s4, 2
    ctx->pc = 0x8096d4u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x8096d8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x8096d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8096dc: 0x2501021  addu        $v0, $s2, $s0
    ctx->pc = 0x8096dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x8096e0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x8096e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8096e4: 0x8c440030  lw          $a0, 0x30($v0)
    ctx->pc = 0x8096e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x8096e8: 0x27a70004  addiu       $a3, $sp, 0x4
    ctx->pc = 0x8096e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x8096ec: 0xc20221a  jal         func_808868
    ctx->pc = 0x8096ECu;
    SET_GPR_U32(ctx, 31, 0x8096F4u);
    ctx->pc = 0x8096F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8096ECu;
    // 0x8096f0: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x808868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x808868u, 0x8096ECu, 0x8096F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8096F4u;
label_8096f4:
    // 0x8096f4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x8096f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8096f8: 0x2508021  addu        $s0, $s2, $s0
    ctx->pc = 0x8096f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x8096fc: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x8096fcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x809700: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x809700u;
    {
        const bool branch_taken_0x809700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x809704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809700u;
        // 0x809704: 0xae0300d0  sw          $v1, 0xD0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 208), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x809700) {
            ctx->pc = 0x809710u;
            goto label_809710;
        }
    }
    ctx->pc = 0x809708u;
label_809708:
    // 0x809708: 0x241e00ff  addiu       $fp, $zero, 0xFF
    ctx->pc = 0x809708u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x80970c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x80970cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_809710:
    // 0x809710: 0x26460058  addiu       $a2, $s2, 0x58
    ctx->pc = 0x809710u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 88));
    // 0x809714: 0x2532021  addu        $a0, $s2, $s3
    ctx->pc = 0x809714u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x809718: 0xd31021  addu        $v0, $a2, $s3
    ctx->pc = 0x809718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 19)));
    // 0x80971c: 0x26450080  addiu       $a1, $s2, 0x80
    ctx->pc = 0x80971cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 128));
    // 0x809720: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x809720u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x809724: 0xb31821  addu        $v1, $a1, $s3
    ctx->pc = 0x809724u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 19)));
    // 0x809728: 0xac8000a8  sw          $zero, 0xA8($a0)
    ctx->pc = 0x809728u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 168), GPR_U32(ctx, 0));
    // 0x80972c: 0x141040  sll         $v0, $s4, 1
    ctx->pc = 0x80972cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 1));
    // 0x809730: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x809730u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x809734: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x809734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x809738: 0xa44000f8  sh          $zero, 0xF8($v0)
    ctx->pc = 0x809738u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 248), (uint16_t)GPR_U32(ctx, 0));
    // 0x80973c: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x80973cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x809740: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x809740u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x809744: 0x8c500008  lw          $s0, 0x8($v0)
    ctx->pc = 0x809744u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x809748: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x809748u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80974c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x80974cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x809750: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x809750u;
    {
        const bool branch_taken_0x809750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x809754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809750u;
        // 0x809754: 0x26970001  addiu       $s7, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x809750) {
            ctx->pc = 0x8097A8u;
            goto label_8097a8;
        }
    }
    ctx->pc = 0x809758u;
label_809758:
    // 0x809758: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x809758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80975c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x80975cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x809760: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x809760u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x809764: 0xc201ea8  jal         func_807AA0
    ctx->pc = 0x809764u;
    SET_GPR_U32(ctx, 31, 0x80976Cu);
    ctx->pc = 0x809768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x809764u;
    // 0x809768: 0x3c0382d  daddu       $a3, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x807AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x807AA0u, 0x809764u, 0x80976Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80976Cu;
label_80976c:
    // 0x80976c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x80976cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x809770: 0x71102b  sltu        $v0, $v1, $s1
    ctx->pc = 0x809770u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x809774: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x809774u;
    {
        const bool branch_taken_0x809774 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x809778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809774u;
        // 0x809778: 0x3402fffe  ori         $v0, $zero, 0xFFFE (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65534);
        ctx->in_delay_slot = false;
        if (branch_taken_0x809774) {
            ctx->pc = 0x8097A4u;
            goto label_8097a4;
        }
    }
    ctx->pc = 0x80977Cu;
    // 0x80977c: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x80977cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x809780: 0x2d31821  addu        $v1, $s6, $s3
    ctx->pc = 0x809780u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 19)));
    // 0x809784: 0x51102b  sltu        $v0, $v0, $s1
    ctx->pc = 0x809784u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x809788: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x809788u;
    {
        const bool branch_taken_0x809788 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80978Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809788u;
        // 0x80978c: 0xac700000  sw          $s0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x809788) {
            ctx->pc = 0x80979Cu;
            goto label_80979c;
        }
    }
    ctx->pc = 0x809790u;
    // 0x809790: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x809790u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x809794: 0x2b31021  addu        $v0, $s5, $s3
    ctx->pc = 0x809794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 19)));
    // 0x809798: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x809798u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_80979c:
    // 0x80979c: 0x52200014  beql        $s1, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x80979Cu;
    {
        const bool branch_taken_0x80979c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x80979c) {
            ctx->pc = 0x8097A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80979Cu;
            // 0x8097a0: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8097F0u;
            goto label_8097f0;
        }
    }
    ctx->pc = 0x8097A4u;
label_8097a4:
    // 0x8097a4: 0x8e100004  lw          $s0, 0x4($s0)
    ctx->pc = 0x8097a4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_8097a8:
    // 0x8097a8: 0x52000011  beql        $s0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x8097A8u;
    {
        const bool branch_taken_0x8097a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x8097a8) {
            ctx->pc = 0x8097ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8097A8u;
            // 0x8097ac: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8097F0u;
            goto label_8097f0;
        }
    }
    ctx->pc = 0x8097B0u;
    // 0x8097b0: 0x1680ffe9  bnez        $s4, . + 4 + (-0x17 << 2)
    ctx->pc = 0x8097B0u;
    {
        const bool branch_taken_0x8097b0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x8097B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8097B0u;
        // 0x8097b4: 0x8fa80004  lw          $t0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8097b0) {
            ctx->pc = 0x809758u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_809758;
        }
    }
    ctx->pc = 0x8097B8u;
    // 0x8097b8: 0x8e450030  lw          $a1, 0x30($s2)
    ctx->pc = 0x8097b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x8097bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8097bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8097c0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x8097c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8097c4: 0xc201ede  jal         func_807B78
    ctx->pc = 0x8097C4u;
    SET_GPR_U32(ctx, 31, 0x8097CCu);
    ctx->pc = 0x8097C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8097C4u;
    // 0x8097c8: 0x27a70004  addiu       $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x807B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x807B78u, 0x8097C4u, 0x8097CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8097CCu;
label_8097cc:
    // 0x8097cc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x8097ccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8097d0: 0x71102b  sltu        $v0, $v1, $s1
    ctx->pc = 0x8097d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x8097d4: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x8097D4u;
    {
        const bool branch_taken_0x8097d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8097D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8097D4u;
        // 0x8097d8: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8097d4) {
            ctx->pc = 0x8097A4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8097a4;
        }
    }
    ctx->pc = 0x8097DCu;
    // 0x8097dc: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x8097dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8097e0: 0xae500058  sw          $s0, 0x58($s2)
    ctx->pc = 0x8097e0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 88), GPR_U32(ctx, 16));
    // 0x8097e4: 0x1620ffef  bnez        $s1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x8097E4u;
    {
        const bool branch_taken_0x8097e4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x8097E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8097E4u;
        // 0x8097e8: 0xae420080  sw          $v0, 0x80($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 128), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8097e4) {
            ctx->pc = 0x8097A4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8097a4;
        }
    }
    ctx->pc = 0x8097ECu;
    // 0x8097ec: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x8097ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_8097f0:
    // 0x8097f0: 0x2e0a02d  daddu       $s4, $s7, $zero
    ctx->pc = 0x8097f0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8097f4: 0x282102b  sltu        $v0, $s4, $v0
    ctx->pc = 0x8097f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x8097f8: 0x1440ffb3  bnez        $v0, . + 4 + (-0x4D << 2)
    ctx->pc = 0x8097F8u;
    {
        const bool branch_taken_0x8097f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8097f8) {
            ctx->pc = 0x8096C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8096c8;
        }
    }
    ctx->pc = 0x809800u;
label_809800:
    // 0x809800: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x809800u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x809804: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x809804u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x809808: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x809808u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x80980c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x80980cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x809810: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x809810u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x809814: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x809814u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x809818: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x809818u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x80981c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x80981cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x809820: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x809820u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x809824: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x809824u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x809828: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x809828u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x80982c: 0x3e00008  jr          $ra
    ctx->pc = 0x80982Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x809830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80982Cu;
        // 0x809830: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80982Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x809834u;
    // 0x809834: 0x0  nop
    ctx->pc = 0x809834u;
    // NOP
}
