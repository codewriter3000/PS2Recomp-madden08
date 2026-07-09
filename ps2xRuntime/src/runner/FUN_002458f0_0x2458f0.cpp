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

// Function: FUN_002458f0
// Address: 0x2458f0 - 0x245b68
void FUN_002458f0_0x2458f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002458f0_0x2458f0");
#endif

    switch (ctx->pc) {
        case 0x245934u: goto label_245934;
        case 0x245a1cu: goto label_245a1c;
        case 0x245a5cu: goto label_245a5c;
        case 0x245aacu: goto label_245aac;
        case 0x245ad0u: goto label_245ad0;
        case 0x245b28u: goto label_245b28;
        default: break;
    }

    ctx->pc = 0x2458f0u;

    // 0x2458f0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2458f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x2458f4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2458f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2458f8: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x2458f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x2458fc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2458fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x245900: 0x24524c78  addiu       $s2, $v0, 0x4C78
    ctx->pc = 0x245900u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 19576));
    // 0x245904: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x245904u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x245908: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x245908u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24590c: 0x8c434c78  lw          $v1, 0x4C78($v0)
    ctx->pc = 0x24590cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x884C78u));
    // 0x245910: 0x241603ff  addiu       $s6, $zero, 0x3FF
    ctx->pc = 0x245910u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x245914: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x245914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x245918: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x245918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x24591c: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x24591cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x245920: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x245920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x245924: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x245924u;
    {
        const bool branch_taken_0x245924 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x245928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245924u;
        // 0x245928: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245924) {
            ctx->pc = 0x245934u;
            goto label_245934;
        }
    }
    ctx->pc = 0x24592Cu;
    // 0x24592c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x24592Cu;
    SET_GPR_U32(ctx, 31, 0x245934u);
    ctx->pc = 0x245930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24592Cu;
    // 0x245930: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x24592Cu, 0x245934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245934u;
label_245934:
    // 0x245934: 0x8f83e2a8  lw          $v1, -0x1D58($gp)
    ctx->pc = 0x245934u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959784)));
    // 0x245938: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x245938u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x24593c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x24593cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245940: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x245940u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x245944: 0x2442fb88  addiu       $v0, $v0, -0x478
    ctx->pc = 0x245944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966152));
    // 0x245948: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x245948u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x24594c: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x24594cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x245950: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x245950u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x245954: 0xae440008  sw          $a0, 0x8($s2)
    ctx->pc = 0x245954u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 4));
    // 0x245958: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x245958u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x24595c: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x24595cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
    // 0x245960: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x245960u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x245964: 0x3c024d4e  lui         $v0, 0x4D4E
    ctx->pc = 0x245964u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19790 << 16));
    // 0x245968: 0xaea04c78  sw          $zero, 0x4C78($s5)
    ctx->pc = 0x245968u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 19576), GPR_U32(ctx, 0));
    // 0x24596c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x24596cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x245970: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x245970u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x245974: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x245974u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x245978: 0x24130003  addiu       $s3, $zero, 0x3
    ctx->pc = 0x245978u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x24597c: 0x34425044  ori         $v0, $v0, 0x5044
    ctx->pc = 0x24597cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20548);
    // 0x245980: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x245980u;
    {
        const bool branch_taken_0x245980 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x245984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245980u;
        // 0x245984: 0xa6400004  sh          $zero, 0x4($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 4), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245980) {
            ctx->pc = 0x2459A0u;
            goto label_2459a0;
        }
    }
    ctx->pc = 0x245988u;
    // 0x245988: 0x3c10414c  lui         $s0, 0x414C
    ctx->pc = 0x245988u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16716 << 16));
    // 0x24598c: 0x3c114d4e  lui         $s1, 0x4D4E
    ctx->pc = 0x24598cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)19790 << 16));
    // 0x245990: 0x36105053  ori         $s0, $s0, 0x5053
    ctx->pc = 0x245990u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)20563);
    // 0x245994: 0x36315044  ori         $s1, $s1, 0x5044
    ctx->pc = 0x245994u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)20548);
    // 0x245998: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x245998u;
    {
        const bool branch_taken_0x245998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24599Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245998u;
        // 0x24599c: 0x8f93e2a4  lw          $s3, -0x1D5C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959780)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245998) {
            ctx->pc = 0x2459C4u;
            goto label_2459c4;
        }
    }
    ctx->pc = 0x2459A0u;
label_2459a0:
    // 0x2459a0: 0x3c025052  lui         $v0, 0x5052
    ctx->pc = 0x2459a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20562 << 16));
    // 0x2459a4: 0x34424450  ori         $v0, $v0, 0x4450
    ctx->pc = 0x2459a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17488);
    // 0x2459a8: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2459A8u;
    {
        const bool branch_taken_0x2459a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2459ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2459A8u;
        // 0x2459ac: 0x8f88e2bc  lw          $t0, -0x1D44($gp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959804)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2459a8) {
            ctx->pc = 0x2459C8u;
            goto label_2459c8;
        }
    }
    ctx->pc = 0x2459B0u;
    // 0x2459b0: 0x3c104c50  lui         $s0, 0x4C50
    ctx->pc = 0x2459b0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)19536 << 16));
    // 0x2459b4: 0x3c114449  lui         $s1, 0x4449
    ctx->pc = 0x2459b4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)17481 << 16));
    // 0x2459b8: 0x36105244  ori         $s0, $s0, 0x5244
    ctx->pc = 0x2459b8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)21060);
    // 0x2459bc: 0x36314750  ori         $s1, $s1, 0x4750
    ctx->pc = 0x2459bcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)18256);
    // 0x2459c0: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x2459c0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2459c4:
    // 0x2459c4: 0x8f88e2bc  lw          $t0, -0x1D44($gp)
    ctx->pc = 0x2459c4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959804)));
label_2459c8:
    // 0x2459c8: 0x2d020011  sltiu       $v0, $t0, 0x11
    ctx->pc = 0x2459c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x2459cc: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2459CCu;
    {
        const bool branch_taken_0x2459cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2459D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2459CCu;
        // 0x2459d0: 0x8f82e2a8  lw          $v0, -0x1D58($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959784)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2459cc) {
            ctx->pc = 0x245A24u;
            goto label_245a24;
        }
    }
    ctx->pc = 0x2459D4u;
    // 0x2459d4: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x2459d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x2459d8: 0x2684fb88  addiu       $a0, $s4, -0x478
    ctx->pc = 0x2459d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4294966152));
    // 0x2459dc: 0x2463fb68  addiu       $v1, $v1, -0x498
    ctx->pc = 0x2459dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966120));
    // 0x2459e0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2459e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2459e4: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2459e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2459e8: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x2459e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2459ec: 0x8f8be2a4  lw          $t3, -0x1D5C($gp)
    ctx->pc = 0x2459ecu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959780)));
    // 0x2459f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2459f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2459f4: 0x8c8a0000  lw          $t2, 0x0($a0)
    ctx->pc = 0x2459f4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2459f8: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x2459f8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2459fc: 0x24a5f530  addiu       $a1, $a1, -0xAD0
    ctx->pc = 0x2459fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964528));
    // 0x245a00: 0x26a64c78  addiu       $a2, $s5, 0x4C78
    ctx->pc = 0x245a00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 19576));
    // 0x245a04: 0x32c7ffff  andi        $a3, $s6, 0xFFFF
    ctx->pc = 0x245a04u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)65535);
    // 0x245a08: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x245a08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x245a0c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x245a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x245a10: 0xafb10008  sw          $s1, 0x8($sp)
    ctx->pc = 0x245a10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 17));
    // 0x245a14: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x245A14u;
    SET_GPR_U32(ctx, 31, 0x245A1Cu);
    ctx->pc = 0x245A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245A14u;
    // 0x245a18: 0xafb30010  sw          $s3, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x245A14u, 0x245A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245A1Cu;
label_245a1c:
    // 0x245a1c: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x245A1Cu;
    {
        const bool branch_taken_0x245a1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x245A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245A1Cu;
        // 0x245a20: 0x97a30020  lhu         $v1, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245a1c) {
            ctx->pc = 0x245B34u;
            goto label_245b34;
        }
    }
    ctx->pc = 0x245A24u;
label_245a24:
    // 0x245a24: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x245a24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x245a28: 0x102001b  divu        $zero, $t0, $v0
    ctx->pc = 0x245a28u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 8) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 8) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,8); } }
    // 0x245a2c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x245A2Cu;
    {
        const bool branch_taken_0x245a2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x245a2c) {
            ctx->pc = 0x245A30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x245A2Cu;
            // 0x245a30: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x245A34u;
            goto label_245a34;
        }
    }
    ctx->pc = 0x245A34u;
label_245a34:
    // 0x245a34: 0x4010  mfhi        $t0
    ctx->pc = 0x245a34u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x245a38: 0x2d030002  sltiu       $v1, $t0, 0x2
    ctx->pc = 0x245a38u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x245a3c: 0x5060001d  beql        $v1, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x245A3Cu;
    {
        const bool branch_taken_0x245a3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x245a3c) {
            ctx->pc = 0x245A40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x245A3Cu;
            // 0x245a40: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x245AB4u;
            goto label_245ab4;
        }
    }
    ctx->pc = 0x245A44u;
    // 0x245a44: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x245A44u;
    {
        const bool branch_taken_0x245a44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x245a44) {
            ctx->pc = 0x245A48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x245A44u;
            // 0x245a48: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x245A4Cu;
            goto label_245a4c;
        }
    }
    ctx->pc = 0x245A4Cu;
label_245a4c:
    // 0x245a4c: 0x11000004  beqz        $t0, . + 4 + (0x4 << 2)
    ctx->pc = 0x245A4Cu;
    {
        const bool branch_taken_0x245a4c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x245A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245A4Cu;
        // 0x245a50: 0x241603ff  addiu       $s6, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245a4c) {
            ctx->pc = 0x245A60u;
            goto label_245a60;
        }
    }
    ctx->pc = 0x245A54u;
    // 0x245a54: 0xc091a92  jal         func_246A48
    ctx->pc = 0x245A54u;
    SET_GPR_U32(ctx, 31, 0x245A5Cu);
    ctx->pc = 0x246A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246A48u, 0x245A54u, 0x245A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245A5Cu;
label_245a5c:
    // 0x245a5c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x245a5cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_245a60:
    // 0x245a60: 0x8f82e2a8  lw          $v0, -0x1D58($gp)
    ctx->pc = 0x245a60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959784)));
    // 0x245a64: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x245a64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x245a68: 0x2684fb88  addiu       $a0, $s4, -0x478
    ctx->pc = 0x245a68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4294966152));
    // 0x245a6c: 0x2463fb68  addiu       $v1, $v1, -0x498
    ctx->pc = 0x245a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966120));
    // 0x245a70: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x245a70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x245a74: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x245a74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x245a78: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x245a78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x245a7c: 0x8f8ae2a4  lw          $t2, -0x1D5C($gp)
    ctx->pc = 0x245a7cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959780)));
    // 0x245a80: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x245a80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x245a84: 0x8c890000  lw          $t1, 0x0($a0)
    ctx->pc = 0x245a84u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x245a88: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x245a88u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x245a8c: 0x24a5f5e0  addiu       $a1, $a1, -0xA20
    ctx->pc = 0x245a8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964704));
    // 0x245a90: 0x26a64c78  addiu       $a2, $s5, 0x4C78
    ctx->pc = 0x245a90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 19576));
    // 0x245a94: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x245a94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245a98: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x245a98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x245a9c: 0x200582d  daddu       $t3, $s0, $zero
    ctx->pc = 0x245a9cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245aa0: 0xafb30008  sw          $s3, 0x8($sp)
    ctx->pc = 0x245aa0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 19));
    // 0x245aa4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x245AA4u;
    SET_GPR_U32(ctx, 31, 0x245AACu);
    ctx->pc = 0x245AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245AA4u;
    // 0x245aa8: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x245AA4u, 0x245AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245AACu;
label_245aac:
    // 0x245aac: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x245AACu;
    {
        const bool branch_taken_0x245aac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x245AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245AACu;
        // 0x245ab0: 0x97a30020  lhu         $v1, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245aac) {
            ctx->pc = 0x245B34u;
            goto label_245b34;
        }
    }
    ctx->pc = 0x245AB4u;
label_245ab4:
    // 0x245ab4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x245ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x245ab8: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x245AB8u;
    {
        const bool branch_taken_0x245ab8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x245ab8) {
            ctx->pc = 0x245ABCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x245AB8u;
            // 0x245abc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x245AC0u;
            goto label_245ac0;
        }
    }
    ctx->pc = 0x245AC0u;
label_245ac0:
    // 0x245ac0: 0x5503001b  bnel        $t0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x245AC0u;
    {
        const bool branch_taken_0x245ac0 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 3));
        if (branch_taken_0x245ac0) {
            ctx->pc = 0x245AC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x245AC0u;
            // 0x245ac4: 0xa7a00020  sh          $zero, 0x20($sp) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x245B30u;
            goto label_245b30;
        }
    }
    ctx->pc = 0x245AC8u;
    // 0x245ac8: 0xc091a92  jal         func_246A48
    ctx->pc = 0x245AC8u;
    SET_GPR_U32(ctx, 31, 0x245AD0u);
    ctx->pc = 0x246A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246A48u, 0x245AC8u, 0x245AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245AD0u;
label_245ad0:
    // 0x245ad0: 0x8f83e2a8  lw          $v1, -0x1D58($gp)
    ctx->pc = 0x245ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959784)));
    // 0x245ad4: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x245ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x245ad8: 0x2686fb88  addiu       $a2, $s4, -0x478
    ctx->pc = 0x245ad8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 4294966152));
    // 0x245adc: 0x2484fb68  addiu       $a0, $a0, -0x498
    ctx->pc = 0x245adcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966120));
    // 0x245ae0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x245ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x245ae4: 0x8f87e2a4  lw          $a3, -0x1D5C($gp)
    ctx->pc = 0x245ae4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959780)));
    // 0x245ae8: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x245ae8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x245aec: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x245aecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x245af0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x245af0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x245af4: 0x8ccb0000  lw          $t3, 0x0($a2)
    ctx->pc = 0x245af4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x245af8: 0xafa70000  sw          $a3, 0x0($sp)
    ctx->pc = 0x245af8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
    // 0x245afc: 0x24a5f678  addiu       $a1, $a1, -0x988
    ctx->pc = 0x245afcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964856));
    // 0x245b00: 0x8c6a0000  lw          $t2, 0x0($v1)
    ctx->pc = 0x245b00u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x245b04: 0x26a64c78  addiu       $a2, $s5, 0x4C78
    ctx->pc = 0x245b04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 19576));
    // 0x245b08: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x245b08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x245b0c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x245b0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245b10: 0xafb10010  sw          $s1, 0x10($sp)
    ctx->pc = 0x245b10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 17));
    // 0x245b14: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x245b14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x245b18: 0xafb30018  sw          $s3, 0x18($sp)
    ctx->pc = 0x245b18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 19));
    // 0x245b1c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x245b1cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245b20: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x245B20u;
    SET_GPR_U32(ctx, 31, 0x245B28u);
    ctx->pc = 0x245B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245B20u;
    // 0x245b24: 0x240903ff  addiu       $t1, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x245B20u, 0x245B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245B28u;
label_245b28:
    // 0x245b28: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x245B28u;
    {
        const bool branch_taken_0x245b28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x245B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245B28u;
        // 0x245b2c: 0x97a30020  lhu         $v1, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245b28) {
            ctx->pc = 0x245B34u;
            goto label_245b34;
        }
    }
    ctx->pc = 0x245B30u;
label_245b30:
    // 0x245b30: 0x97a30020  lhu         $v1, 0x20($sp)
    ctx->pc = 0x245b30u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
label_245b34:
    // 0x245b34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x245b34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x245b38: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x245b38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x245b3c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x245b3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x245b40: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x245b40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x245b44: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x245b44u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x245b48: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x245b48u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x245b4c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x245b4cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x245b50: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x245b50u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x245b54: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x245b54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x245b58: 0xa382e2bb  sb          $v0, -0x1D45($gp)
    ctx->pc = 0x245b58u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294959803), (uint8_t)GPR_U32(ctx, 2));
    // 0x245b5c: 0xaf83e2ac  sw          $v1, -0x1D54($gp)
    ctx->pc = 0x245b5cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959788), GPR_U32(ctx, 3));
    // 0x245b60: 0x3e00008  jr          $ra
    ctx->pc = 0x245B60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x245B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245B60u;
        // 0x245b64: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245B60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x245B68u;
}
