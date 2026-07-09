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

// Function: FUN_00236878
// Address: 0x236878 - 0x2369e8
void FUN_00236878_0x236878(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00236878_0x236878");
#endif

    switch (ctx->pc) {
        case 0x2368e0u: goto label_2368e0;
        case 0x2368f4u: goto label_2368f4;
        case 0x2368fcu: goto label_2368fc;
        case 0x23691cu: goto label_23691c;
        case 0x236930u: goto label_236930;
        case 0x236964u: goto label_236964;
        default: break;
    }

    ctx->pc = 0x236878u;

    // 0x236878: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x236878u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x23687c: 0x24030038  addiu       $v1, $zero, 0x38
    ctx->pc = 0x23687cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x236880: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x236880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x236884: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x236884u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x236888: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x236888u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23688c: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x23688cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x236890: 0x2831818  mult        $v1, $s4, $v1
    ctx->pc = 0x236890u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x236894: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x236894u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236898: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x236898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x23689c: 0x24420578  addiu       $v0, $v0, 0x578
    ctx->pc = 0x23689cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1400));
    // 0x2368a0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x2368a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x2368a4: 0x52600  sll         $a0, $a1, 24
    ctx->pc = 0x2368a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x2368a8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x2368a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x2368ac: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x2368acu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x2368b0: 0x628821  addu        $s1, $v1, $v0
    ctx->pc = 0x2368b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2368b4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2368b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2368b8: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x2368b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x2368bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2368bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2368c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2368c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2368c4: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x2368c4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x2368c8: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x2368c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x2368cc: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2368ccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2368d0: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x2368d0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2368d4: 0x42603  sra         $a0, $a0, 24
    ctx->pc = 0x2368d4u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    // 0x2368d8: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x2368D8u;
    SET_GPR_U32(ctx, 31, 0x2368E0u);
    ctx->pc = 0x2368DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2368D8u;
    // 0x2368dc: 0xae300000  sw          $s0, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x2368D8u, 0x2368E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2368E0u;
label_2368e0:
    // 0x2368e0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2368e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2368e4: 0x12500009  beq         $s2, $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2368E4u;
    {
        const bool branch_taken_0x2368e4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 16));
        ctx->pc = 0x2368E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2368E4u;
        // 0x2368e8: 0x121027  nor         $v0, $zero, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2368e4) {
            ctx->pc = 0x23690Cu;
            goto label_23690c;
        }
    }
    ctx->pc = 0x2368ECu;
    // 0x2368ec: 0xc11c366  jal         func_470D98
    ctx->pc = 0x2368ECu;
    SET_GPR_U32(ctx, 31, 0x2368F4u);
    ctx->pc = 0x2368F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2368ECu;
    // 0x2368f0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470D98u, 0x2368ECu, 0x2368F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2368F4u;
label_2368f4:
    // 0x2368f4: 0xc11c366  jal         func_470D98
    ctx->pc = 0x2368F4u;
    SET_GPR_U32(ctx, 31, 0x2368FCu);
    ctx->pc = 0x2368F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2368F4u;
    // 0x2368f8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470D98u, 0x2368F4u, 0x2368FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2368FCu;
label_2368fc:
    // 0x2368fc: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2368fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x236900: 0x54430001  bnel        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x236900u;
    {
        const bool branch_taken_0x236900 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x236900) {
            ctx->pc = 0x236904u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x236900u;
            // 0x236904: 0xae320000  sw          $s2, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x236908u;
            goto label_236908;
        }
    }
    ctx->pc = 0x236908u;
label_236908:
    // 0x236908: 0x121027  nor         $v0, $zero, $s2
    ctx->pc = 0x236908u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 18)));
label_23690c:
    // 0x23690c: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x23690Cu;
    {
        const bool branch_taken_0x23690c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x236910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23690Cu;
        // 0x236910: 0x24030038  addiu       $v1, $zero, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23690c) {
            ctx->pc = 0x236970u;
            goto label_236970;
        }
    }
    ctx->pc = 0x236914u;
    // 0x236914: 0xc11c366  jal         func_470D98
    ctx->pc = 0x236914u;
    SET_GPR_U32(ctx, 31, 0x23691Cu);
    ctx->pc = 0x236918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236914u;
    // 0x236918: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470D98u, 0x236914u, 0x23691Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23691Cu;
label_23691c:
    // 0x23691c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x23691cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x236920: 0x10430013  beq         $v0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x236920u;
    {
        const bool branch_taken_0x236920 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x236924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236920u;
        // 0x236924: 0x24030038  addiu       $v1, $zero, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236920) {
            ctx->pc = 0x236970u;
            goto label_236970;
        }
    }
    ctx->pc = 0x236928u;
    // 0x236928: 0xc11bf56  jal         func_46FD58
    ctx->pc = 0x236928u;
    SET_GPR_U32(ctx, 31, 0x236930u);
    ctx->pc = 0x23692Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236928u;
    // 0x23692c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46FD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46FD58u, 0x236928u, 0x236930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236930u;
label_236930:
    // 0x236930: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x236930u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x236934: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x236934u;
    {
        const bool branch_taken_0x236934 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x236938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236934u;
        // 0x236938: 0x24110038  addiu       $s1, $zero, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236934) {
            ctx->pc = 0x23696Cu;
            goto label_23696c;
        }
    }
    ctx->pc = 0x23693Cu;
    // 0x23693c: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x23693cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x236940: 0x2918818  mult        $s1, $s4, $s1
    ctx->pc = 0x236940u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x236944: 0x26100588  addiu       $s0, $s0, 0x588
    ctx->pc = 0x236944u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1416));
    // 0x236948: 0x26060014  addiu       $a2, $s0, 0x14
    ctx->pc = 0x236948u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x23694c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x23694cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236950: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x236950u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236954: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x236954u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236958: 0x2302821  addu        $a1, $s1, $s0
    ctx->pc = 0x236958u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x23695c: 0xc11beae  jal         func_46FAB8
    ctx->pc = 0x23695Cu;
    SET_GPR_U32(ctx, 31, 0x236964u);
    ctx->pc = 0x236960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23695Cu;
    // 0x236960: 0x2263021  addu        $a2, $s1, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46FAB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46FAB8u, 0x23695Cu, 0x236964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236964u;
label_236964:
    // 0x236964: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x236964u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x236968: 0xae02fff4  sw          $v0, -0xC($s0)
    ctx->pc = 0x236968u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294967284), GPR_U32(ctx, 2));
label_23696c:
    // 0x23696c: 0x24030038  addiu       $v1, $zero, 0x38
    ctx->pc = 0x23696cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
label_236970:
    // 0x236970: 0x26c50578  addiu       $a1, $s6, 0x578
    ctx->pc = 0x236970u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 1400));
    // 0x236974: 0x2838818  mult        $s1, $s4, $v1
    ctx->pc = 0x236974u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x236978: 0x24a20004  addiu       $v0, $a1, 0x4
    ctx->pc = 0x236978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x23697c: 0x2223021  addu        $a2, $s1, $v0
    ctx->pc = 0x23697cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x236980: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x236980u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x236984: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x236984u;
    {
        const bool branch_taken_0x236984 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x236988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236984u;
        // 0x236988: 0xb11021  addu        $v0, $a1, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236984) {
            ctx->pc = 0x2369A8u;
            goto label_2369a8;
        }
    }
    ctx->pc = 0x23698Cu;
    // 0x23698c: 0xac530008  sw          $s3, 0x8($v0)
    ctx->pc = 0x23698cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 19));
    // 0x236990: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x236990u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236994: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x236994u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x236998: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x236998u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x23699c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x23699cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2369a0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2369A0u;
    {
        const bool branch_taken_0x2369a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2369A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2369A0u;
        // 0x2369a4: 0xac83000c  sw          $v1, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2369a0) {
            ctx->pc = 0x2369C0u;
            goto label_2369c0;
        }
    }
    ctx->pc = 0x2369A8u;
label_2369a8:
    // 0x2369a8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2369a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2369ac: 0xb12021  addu        $a0, $a1, $s1
    ctx->pc = 0x2369acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x2369b0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2369b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2369b4: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x2369b4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2369b8: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x2369b8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
    // 0x2369bc: 0xac62000c  sw          $v0, 0xC($v1)
    ctx->pc = 0x2369bcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
label_2369c0:
    // 0x2369c0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x2369c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2369c4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x2369c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2369c8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x2369c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2369cc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2369ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2369d0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x2369d0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2369d4: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x2369d4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2369d8: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x2369d8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2369dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2369dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2369e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2369E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2369E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2369E0u;
        // 0x2369e4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2369E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2369E8u;
}
