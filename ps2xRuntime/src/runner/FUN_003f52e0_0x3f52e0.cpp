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

// Function: FUN_003f52e0
// Address: 0x3f52e0 - 0x3f5590
void FUN_003f52e0_0x3f52e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f52e0_0x3f52e0");
#endif

    switch (ctx->pc) {
        case 0x3f5328u: goto label_3f5328;
        case 0x3f533cu: goto label_3f533c;
        case 0x3f535cu: goto label_3f535c;
        case 0x3f5370u: goto label_3f5370;
        case 0x3f5398u: goto label_3f5398;
        case 0x3f53bcu: goto label_3f53bc;
        case 0x3f53d0u: goto label_3f53d0;
        case 0x3f5408u: goto label_3f5408;
        case 0x3f541cu: goto label_3f541c;
        case 0x3f544cu: goto label_3f544c;
        case 0x3f5460u: goto label_3f5460;
        case 0x3f5490u: goto label_3f5490;
        case 0x3f54a4u: goto label_3f54a4;
        case 0x3f54d4u: goto label_3f54d4;
        case 0x3f54e8u: goto label_3f54e8;
        case 0x3f551cu: goto label_3f551c;
        case 0x3f5530u: goto label_3f5530;
        case 0x3f5550u: goto label_3f5550;
        case 0x3f5564u: goto label_3f5564;
        default: break;
    }

    ctx->pc = 0x3f52e0u;

    // 0x3f52e0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3f52e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x3f52e4: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3f52e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3f52e8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3f52e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x3f52ec: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x3f52ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x3f52f0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3f52f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x3f52f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3f52f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f52f8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3f52f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x3f52fc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3f52fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f5300: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3f5300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3f5304: 0x24521a70  addiu       $s2, $v0, 0x1A70
    ctx->pc = 0x3f5304u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 6768));
    // 0x3f5308: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3f5308u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3f530c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3f530cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f5310: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3f5310u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f5314: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3f5314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f5318: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3f5318u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f531c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3f531cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f5320: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3F5320u;
    SET_GPR_U32(ctx, 31, 0x3F5328u);
    ctx->pc = 0x3F5324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5320u;
    // 0x3f5324: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3F5320u, 0x3F5328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5328u;
label_3f5328:
    // 0x3f5328: 0x83a30000  lb          $v1, 0x0($sp)
    ctx->pc = 0x3f5328u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f532c: 0x10600090  beqz        $v1, . + 4 + (0x90 << 2)
    ctx->pc = 0x3F532Cu;
    {
        const bool branch_taken_0x3f532c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F5330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F532Cu;
        // 0x3f5330: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f532c) {
            ctx->pc = 0x3F5570u;
            goto label_3f5570;
        }
    }
    ctx->pc = 0x3F5334u;
    // 0x3f5334: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3F5334u;
    SET_GPR_U32(ctx, 31, 0x3F533Cu);
    ctx->pc = 0x3F5338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5334u;
    // 0x3f5338: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3F5334u, 0x3F533Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F533Cu;
label_3f533c:
    // 0x3f533c: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x3f533cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    // 0x3f5340: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3f5340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f5344: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3f5344u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f5348: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x3f5348u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x3f534c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3f534cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f5350: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x3f5350u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3f5354: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3F5354u;
    SET_GPR_U32(ctx, 31, 0x3F535Cu);
    ctx->pc = 0x3F5358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5354u;
    // 0x3f5358: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3F5354u, 0x3F535Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F535Cu;
label_3f535c:
    // 0x3f535c: 0x83a30000  lb          $v1, 0x0($sp)
    ctx->pc = 0x3f535cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f5360: 0x10600083  beqz        $v1, . + 4 + (0x83 << 2)
    ctx->pc = 0x3F5360u;
    {
        const bool branch_taken_0x3f5360 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F5364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F5360u;
        // 0x3f5364: 0x26040030  addiu       $a0, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f5360) {
            ctx->pc = 0x3F5570u;
            goto label_3f5570;
        }
    }
    ctx->pc = 0x3F5368u;
    // 0x3f5368: 0xc0f83cc  jal         func_3E0F30
    ctx->pc = 0x3F5368u;
    SET_GPR_U32(ctx, 31, 0x3F5370u);
    ctx->pc = 0x3F536Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5368u;
    // 0x3f536c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0F30u, 0x3F5368u, 0x3F5370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5370u;
label_3f5370:
    // 0x3f5370: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x3f5370u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3f5374: 0x1443007f  bne         $v0, $v1, . + 4 + (0x7F << 2)
    ctx->pc = 0x3F5374u;
    {
        const bool branch_taken_0x3f5374 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3F5378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F5374u;
        // 0x3f5378: 0x2402fffa  addiu       $v0, $zero, -0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967290));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f5374) {
            ctx->pc = 0x3F5574u;
            goto label_3f5574;
        }
    }
    ctx->pc = 0x3F537Cu;
    // 0x3f537c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3f537cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f5380: 0x26050050  addiu       $a1, $s0, 0x50
    ctx->pc = 0x3f5380u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x3f5384: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x3f5384u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x3f5388: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3f5388u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f538c: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x3f538cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3f5390: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3F5390u;
    SET_GPR_U32(ctx, 31, 0x3F5398u);
    ctx->pc = 0x3F5394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5390u;
    // 0x3f5394: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3F5390u, 0x3F5398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5398u;
label_3f5398:
    // 0x3f5398: 0x82030050  lb          $v1, 0x50($s0)
    ctx->pc = 0x3f5398u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x3f539c: 0x10600074  beqz        $v1, . + 4 + (0x74 << 2)
    ctx->pc = 0x3F539Cu;
    {
        const bool branch_taken_0x3f539c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F53A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F539Cu;
        // 0x3f53a0: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f539c) {
            ctx->pc = 0x3F5570u;
            goto label_3f5570;
        }
    }
    ctx->pc = 0x3F53A4u;
    // 0x3f53a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3f53a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f53a8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3f53a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f53ac: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x3f53acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x3f53b0: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x3f53b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3f53b4: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3F53B4u;
    SET_GPR_U32(ctx, 31, 0x3F53BCu);
    ctx->pc = 0x3F53B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F53B4u;
    // 0x3f53b8: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3F53B4u, 0x3F53BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F53BCu;
label_3f53bc:
    // 0x3f53bc: 0x83a30000  lb          $v1, 0x0($sp)
    ctx->pc = 0x3f53bcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f53c0: 0x1060006b  beqz        $v1, . + 4 + (0x6B << 2)
    ctx->pc = 0x3F53C0u;
    {
        const bool branch_taken_0x3f53c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F53C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F53C0u;
        // 0x3f53c4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f53c0) {
            ctx->pc = 0x3F5570u;
            goto label_3f5570;
        }
    }
    ctx->pc = 0x3F53C8u;
    // 0x3f53c8: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3F53C8u;
    SET_GPR_U32(ctx, 31, 0x3F53D0u);
    ctx->pc = 0x3F53CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F53C8u;
    // 0x3f53cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3F53C8u, 0x3F53D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F53D0u;
label_3f53d0:
    // 0x3f53d0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3f53d0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f53d4: 0x2c620100  sltiu       $v0, $v1, 0x100
    ctx->pc = 0x3f53d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x3f53d8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3F53D8u;
    {
        const bool branch_taken_0x3f53d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F53DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F53D8u;
        // 0x3f53dc: 0x2402001e  addiu       $v0, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f53d8) {
            ctx->pc = 0x3F53E8u;
            goto label_3f53e8;
        }
    }
    ctx->pc = 0x3F53E0u;
    // 0x3f53e0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3F53E0u;
    {
        const bool branch_taken_0x3f53e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F53E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F53E0u;
        // 0x3f53e4: 0xa2030193  sb          $v1, 0x193($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 403), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f53e0) {
            ctx->pc = 0x3F53ECu;
            goto label_3f53ec;
        }
    }
    ctx->pc = 0x3F53E8u;
label_3f53e8:
    // 0x3f53e8: 0xa2020193  sb          $v0, 0x193($s0)
    ctx->pc = 0x3f53e8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 403), (uint8_t)GPR_U32(ctx, 2));
label_3f53ec:
    // 0x3f53ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3f53ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f53f0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3f53f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f53f4: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x3f53f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x3f53f8: 0x26671a70  addiu       $a3, $s3, 0x1A70
    ctx->pc = 0x3f53f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 6768));
    // 0x3f53fc: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x3f53fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3f5400: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3F5400u;
    SET_GPR_U32(ctx, 31, 0x3F5408u);
    ctx->pc = 0x3F5404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5400u;
    // 0x3f5404: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3F5400u, 0x3F5408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5408u;
label_3f5408:
    // 0x3f5408: 0x83a30000  lb          $v1, 0x0($sp)
    ctx->pc = 0x3f5408u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f540c: 0x10600058  beqz        $v1, . + 4 + (0x58 << 2)
    ctx->pc = 0x3F540Cu;
    {
        const bool branch_taken_0x3f540c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F5410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F540Cu;
        // 0x3f5410: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f540c) {
            ctx->pc = 0x3F5570u;
            goto label_3f5570;
        }
    }
    ctx->pc = 0x3F5414u;
    // 0x3f5414: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3F5414u;
    SET_GPR_U32(ctx, 31, 0x3F541Cu);
    ctx->pc = 0x3F5418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5414u;
    // 0x3f5418: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3F5414u, 0x3F541Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F541Cu;
label_3f541c:
    // 0x3f541c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3f541cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f5420: 0x2c620100  sltiu       $v0, $v1, 0x100
    ctx->pc = 0x3f5420u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x3f5424: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x3F5424u;
    {
        const bool branch_taken_0x3f5424 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f5424) {
            ctx->pc = 0x3F5428u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F5424u;
            // 0x3f5428: 0xa200001c  sb          $zero, 0x1C($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 28), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F5430u;
            goto label_3f5430;
        }
    }
    ctx->pc = 0x3F542Cu;
    // 0x3f542c: 0xa203001c  sb          $v1, 0x1C($s0)
    ctx->pc = 0x3f542cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 28), (uint8_t)GPR_U32(ctx, 3));
label_3f5430:
    // 0x3f5430: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3f5430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f5434: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3f5434u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f5438: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x3f5438u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x3f543c: 0x26671a70  addiu       $a3, $s3, 0x1A70
    ctx->pc = 0x3f543cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 6768));
    // 0x3f5440: 0x24080005  addiu       $t0, $zero, 0x5
    ctx->pc = 0x3f5440u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x3f5444: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3F5444u;
    SET_GPR_U32(ctx, 31, 0x3F544Cu);
    ctx->pc = 0x3F5448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5444u;
    // 0x3f5448: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3F5444u, 0x3F544Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F544Cu;
label_3f544c:
    // 0x3f544c: 0x83a30000  lb          $v1, 0x0($sp)
    ctx->pc = 0x3f544cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f5450: 0x10600047  beqz        $v1, . + 4 + (0x47 << 2)
    ctx->pc = 0x3F5450u;
    {
        const bool branch_taken_0x3f5450 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F5454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F5450u;
        // 0x3f5454: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f5450) {
            ctx->pc = 0x3F5570u;
            goto label_3f5570;
        }
    }
    ctx->pc = 0x3F5458u;
    // 0x3f5458: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3F5458u;
    SET_GPR_U32(ctx, 31, 0x3F5460u);
    ctx->pc = 0x3F545Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5458u;
    // 0x3f545c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3F5458u, 0x3F5460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5460u;
label_3f5460:
    // 0x3f5460: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3f5460u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f5464: 0x2c620100  sltiu       $v0, $v1, 0x100
    ctx->pc = 0x3f5464u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x3f5468: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x3F5468u;
    {
        const bool branch_taken_0x3f5468 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f5468) {
            ctx->pc = 0x3F546Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F5468u;
            // 0x3f546c: 0xa200001d  sb          $zero, 0x1D($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 29), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F5474u;
            goto label_3f5474;
        }
    }
    ctx->pc = 0x3F5470u;
    // 0x3f5470: 0xa203001d  sb          $v1, 0x1D($s0)
    ctx->pc = 0x3f5470u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 29), (uint8_t)GPR_U32(ctx, 3));
label_3f5474:
    // 0x3f5474: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3f5474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f5478: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3f5478u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f547c: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x3f547cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x3f5480: 0x26671a70  addiu       $a3, $s3, 0x1A70
    ctx->pc = 0x3f5480u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 6768));
    // 0x3f5484: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x3f5484u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x3f5488: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3F5488u;
    SET_GPR_U32(ctx, 31, 0x3F5490u);
    ctx->pc = 0x3F548Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5488u;
    // 0x3f548c: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3F5488u, 0x3F5490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5490u;
label_3f5490:
    // 0x3f5490: 0x83a30000  lb          $v1, 0x0($sp)
    ctx->pc = 0x3f5490u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f5494: 0x10600036  beqz        $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x3F5494u;
    {
        const bool branch_taken_0x3f5494 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F5498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F5494u;
        // 0x3f5498: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f5494) {
            ctx->pc = 0x3F5570u;
            goto label_3f5570;
        }
    }
    ctx->pc = 0x3F549Cu;
    // 0x3f549c: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3F549Cu;
    SET_GPR_U32(ctx, 31, 0x3F54A4u);
    ctx->pc = 0x3F54A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F549Cu;
    // 0x3f54a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3F549Cu, 0x3F54A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F54A4u;
label_3f54a4:
    // 0x3f54a4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3f54a4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f54a8: 0x2c620100  sltiu       $v0, $v1, 0x100
    ctx->pc = 0x3f54a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x3f54ac: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x3F54ACu;
    {
        const bool branch_taken_0x3f54ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f54ac) {
            ctx->pc = 0x3F54B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F54ACu;
            // 0x3f54b0: 0xa200001e  sb          $zero, 0x1E($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 30), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F54B8u;
            goto label_3f54b8;
        }
    }
    ctx->pc = 0x3F54B4u;
    // 0x3f54b4: 0xa203001e  sb          $v1, 0x1E($s0)
    ctx->pc = 0x3f54b4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 30), (uint8_t)GPR_U32(ctx, 3));
label_3f54b8:
    // 0x3f54b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3f54b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f54bc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3f54bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f54c0: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x3f54c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x3f54c4: 0x26671a70  addiu       $a3, $s3, 0x1A70
    ctx->pc = 0x3f54c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 6768));
    // 0x3f54c8: 0x24080007  addiu       $t0, $zero, 0x7
    ctx->pc = 0x3f54c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x3f54cc: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3F54CCu;
    SET_GPR_U32(ctx, 31, 0x3F54D4u);
    ctx->pc = 0x3F54D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F54CCu;
    // 0x3f54d0: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3F54CCu, 0x3F54D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F54D4u;
label_3f54d4:
    // 0x3f54d4: 0x83a30000  lb          $v1, 0x0($sp)
    ctx->pc = 0x3f54d4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f54d8: 0x10600025  beqz        $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x3F54D8u;
    {
        const bool branch_taken_0x3f54d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F54DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F54D8u;
        // 0x3f54dc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f54d8) {
            ctx->pc = 0x3F5570u;
            goto label_3f5570;
        }
    }
    ctx->pc = 0x3F54E0u;
    // 0x3f54e0: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3F54E0u;
    SET_GPR_U32(ctx, 31, 0x3F54E8u);
    ctx->pc = 0x3F54E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F54E0u;
    // 0x3f54e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3F54E0u, 0x3F54E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F54E8u;
label_3f54e8:
    // 0x3f54e8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3f54e8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f54ec: 0x2c620100  sltiu       $v0, $v1, 0x100
    ctx->pc = 0x3f54ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x3f54f0: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x3F54F0u;
    {
        const bool branch_taken_0x3f54f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f54f0) {
            ctx->pc = 0x3F54F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F54F0u;
            // 0x3f54f4: 0xa200001f  sb          $zero, 0x1F($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 31), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F54FCu;
            goto label_3f54fc;
        }
    }
    ctx->pc = 0x3F54F8u;
    // 0x3f54f8: 0xa203001f  sb          $v1, 0x1F($s0)
    ctx->pc = 0x3f54f8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 31), (uint8_t)GPR_U32(ctx, 3));
label_3f54fc:
    // 0x3f54fc: 0x26721a70  addiu       $s2, $s3, 0x1A70
    ctx->pc = 0x3f54fcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 6768));
    // 0x3f5500: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3f5500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f5504: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3f5504u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f5508: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x3f5508u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x3f550c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3f550cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f5510: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x3f5510u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x3f5514: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3F5514u;
    SET_GPR_U32(ctx, 31, 0x3F551Cu);
    ctx->pc = 0x3F5518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5514u;
    // 0x3f5518: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3F5514u, 0x3F551Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F551Cu;
label_3f551c:
    // 0x3f551c: 0x83a30000  lb          $v1, 0x0($sp)
    ctx->pc = 0x3f551cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f5520: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x3F5520u;
    {
        const bool branch_taken_0x3f5520 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F5524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F5520u;
        // 0x3f5524: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f5520) {
            ctx->pc = 0x3F5570u;
            goto label_3f5570;
        }
    }
    ctx->pc = 0x3F5528u;
    // 0x3f5528: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3F5528u;
    SET_GPR_U32(ctx, 31, 0x3F5530u);
    ctx->pc = 0x3F552Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5528u;
    // 0x3f552c: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3F5528u, 0x3F5530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5530u;
label_3f5530:
    // 0x3f5530: 0xae0201b8  sw          $v0, 0x1B8($s0)
    ctx->pc = 0x3f5530u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 440), GPR_U32(ctx, 2));
    // 0x3f5534: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3f5534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f5538: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3f5538u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f553c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3f553cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f5540: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x3f5540u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x3f5544: 0x24080009  addiu       $t0, $zero, 0x9
    ctx->pc = 0x3f5544u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x3f5548: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3F5548u;
    SET_GPR_U32(ctx, 31, 0x3F5550u);
    ctx->pc = 0x3F554Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5548u;
    // 0x3f554c: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3F5548u, 0x3F5550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5550u;
label_3f5550:
    // 0x3f5550: 0x83a30000  lb          $v1, 0x0($sp)
    ctx->pc = 0x3f5550u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f5554: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x3F5554u;
    {
        const bool branch_taken_0x3f5554 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F5558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F5554u;
        // 0x3f5558: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f5554) {
            ctx->pc = 0x3F5570u;
            goto label_3f5570;
        }
    }
    ctx->pc = 0x3F555Cu;
    // 0x3f555c: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3F555Cu;
    SET_GPR_U32(ctx, 31, 0x3F5564u);
    ctx->pc = 0x3F5560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F555Cu;
    // 0x3f5560: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3F555Cu, 0x3F5564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5564u;
label_3f5564:
    // 0x3f5564: 0xae0201bc  sw          $v0, 0x1BC($s0)
    ctx->pc = 0x3f5564u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 444), GPR_U32(ctx, 2));
    // 0x3f5568: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3F5568u;
    {
        const bool branch_taken_0x3f5568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F556Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F5568u;
        // 0x3f556c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f5568) {
            ctx->pc = 0x3F5574u;
            goto label_3f5574;
        }
    }
    ctx->pc = 0x3F5570u;
label_3f5570:
    // 0x3f5570: 0x2402fffa  addiu       $v0, $zero, -0x6
    ctx->pc = 0x3f5570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967290));
label_3f5574:
    // 0x3f5574: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3f5574u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3f5578: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3f5578u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3f557c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3f557cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3f5580: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3f5580u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f5584: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3f5584u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f5588: 0x3e00008  jr          $ra
    ctx->pc = 0x3F5588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F558Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F5588u;
        // 0x3f558c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F5588u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F5590u;
}
