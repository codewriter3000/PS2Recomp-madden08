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

// Function: sub_001D11C8
// Address: 0x1d11c8 - 0x1d14c8
void sub_001D11C8_0x1d11c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D11C8_0x1d11c8");
#endif

    switch (ctx->pc) {
        case 0x1d1204u: goto label_1d1204;
        case 0x1d1244u: goto label_1d1244;
        case 0x1d1264u: goto label_1d1264;
        case 0x1d12f0u: goto label_1d12f0;
        case 0x1d1304u: goto label_1d1304;
        case 0x1d1318u: goto label_1d1318;
        case 0x1d132cu: goto label_1d132c;
        case 0x1d1358u: goto label_1d1358;
        case 0x1d137cu: goto label_1d137c;
        case 0x1d13a4u: goto label_1d13a4;
        case 0x1d13ccu: goto label_1d13cc;
        case 0x1d13f4u: goto label_1d13f4;
        case 0x1d141cu: goto label_1d141c;
        case 0x1d143cu: goto label_1d143c;
        case 0x1d146cu: goto label_1d146c;
        case 0x1d1484u: goto label_1d1484;
        case 0x1d14a8u: goto label_1d14a8;
        default: break;
    }

    ctx->pc = 0x1d11c8u;

    // 0x1d11c8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1d11c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1d11cc: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x1d11ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1d11d0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x1d11d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x1d11d4: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1d11d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1d11d8: 0x2411000f  addiu       $s1, $zero, 0xF
    ctx->pc = 0x1d11d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1d11dc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x1d11dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x1d11e0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1d11e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1d11e4: 0x24a57960  addiu       $a1, $a1, 0x7960
    ctx->pc = 0x1d11e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31072));
    // 0x1d11e8: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x1d11e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x1d11ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d11ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d11f0: 0xafb10034  sw          $s1, 0x34($sp)
    ctx->pc = 0x1d11f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 17));
    // 0x1d11f4: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1d11f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1d11f8: 0xafb10038  sw          $s1, 0x38($sp)
    ctx->pc = 0x1d11f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 17));
    // 0x1d11fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D11FCu;
    SET_GPR_U32(ctx, 31, 0x1D1204u);
    ctx->pc = 0x1D1200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D11FCu;
    // 0x1d1200: 0xa3a00010  sb          $zero, 0x10($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D11FCu, 0x1D1204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1204u;
label_1d1204:
    // 0x1d1204: 0x14400087  bnez        $v0, . + 4 + (0x87 << 2)
    ctx->pc = 0x1D1204u;
    {
        const bool branch_taken_0x1d1204 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D1208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1204u;
        // 0x1d1208: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1204) {
            ctx->pc = 0x1D1424u;
            goto label_1d1424;
        }
    }
    ctx->pc = 0x1D120Cu;
    // 0x1d120c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d120cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d1210: 0x27a2002c  addiu       $v0, $sp, 0x2C
    ctx->pc = 0x1d1210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x1d1214: 0x27a30011  addiu       $v1, $sp, 0x11
    ctx->pc = 0x1d1214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 17));
    // 0x1d1218: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1d1218u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1d121c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1d121cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1d1220: 0x24a55960  addiu       $a1, $a1, 0x5960
    ctx->pc = 0x1d1220u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22880));
    // 0x1d1224: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d1224u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1228: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x1d1228u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1d122c: 0x27a70018  addiu       $a3, $sp, 0x18
    ctx->pc = 0x1d122cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x1d1230: 0x27a8001c  addiu       $t0, $sp, 0x1C
    ctx->pc = 0x1d1230u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x1d1234: 0x27a90020  addiu       $t1, $sp, 0x20
    ctx->pc = 0x1d1234u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d1238: 0x27aa0024  addiu       $t2, $sp, 0x24
    ctx->pc = 0x1d1238u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1d123c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D123Cu;
    SET_GPR_U32(ctx, 31, 0x1D1244u);
    ctx->pc = 0x1D1240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D123Cu;
    // 0x1d1240: 0x27ab0028  addiu       $t3, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D123Cu, 0x1D1244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1244u;
label_1d1244:
    // 0x1d1244: 0x14400077  bnez        $v0, . + 4 + (0x77 << 2)
    ctx->pc = 0x1D1244u;
    {
        const bool branch_taken_0x1d1244 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D1248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1244u;
        // 0x1d1248: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1244) {
            ctx->pc = 0x1D1424u;
            goto label_1d1424;
        }
    }
    ctx->pc = 0x1D124Cu;
    // 0x1d124c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d124cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d1250: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d1250u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1254: 0x24a55a00  addiu       $a1, $a1, 0x5A00
    ctx->pc = 0x1d1254u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23040));
    // 0x1d1258: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x1d1258u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1d125c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D125Cu;
    SET_GPR_U32(ctx, 31, 0x1D1264u);
    ctx->pc = 0x1D1260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D125Cu;
    // 0x1d1260: 0x27a70034  addiu       $a3, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D125Cu, 0x1D1264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1264u;
label_1d1264:
    // 0x1d1264: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d1264u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1268: 0x1600006e  bnez        $s0, . + 4 + (0x6E << 2)
    ctx->pc = 0x1D1268u;
    {
        const bool branch_taken_0x1d1268 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D126Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1268u;
        // 0x1d126c: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1268) {
            ctx->pc = 0x1D1424u;
            goto label_1d1424;
        }
    }
    ctx->pc = 0x1D1270u;
    // 0x1d1270: 0x8fa3002c  lw          $v1, 0x2C($sp)
    ctx->pc = 0x1d1270u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1d1274: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1d1274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1d1278: 0x5462006b  bnel        $v1, $v0, . + 4 + (0x6B << 2)
    ctx->pc = 0x1D1278u;
    {
        const bool branch_taken_0x1d1278 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d1278) {
            ctx->pc = 0x1D127Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D1278u;
            // 0x1d127c: 0x8fa70030  lw          $a3, 0x30($sp) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D1428u;
            goto label_1d1428;
        }
    }
    ctx->pc = 0x1D1280u;
    // 0x1d1280: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x1d1280u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d1284: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x1d1284u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1d1288: 0x85102b  sltu        $v0, $a0, $a1
    ctx->pc = 0x1d1288u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1d128c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D128Cu;
    {
        const bool branch_taken_0x1d128c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D1290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D128Cu;
        // 0x1d1290: 0xafb10038  sw          $s1, 0x38($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d128c) {
            ctx->pc = 0x1D12A4u;
            goto label_1d12a4;
        }
    }
    ctx->pc = 0x1D1294u;
    // 0x1d1294: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x1d1294u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1d1298: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1d1298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1d129c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D129Cu;
    {
        const bool branch_taken_0x1d129c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D12A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D129Cu;
        // 0x1d12a0: 0xa4102b  sltu        $v0, $a1, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d129c) {
            ctx->pc = 0x1D12ACu;
            goto label_1d12ac;
        }
    }
    ctx->pc = 0x1D12A4u;
label_1d12a4:
    // 0x1d12a4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1D12A4u;
    {
        const bool branch_taken_0x1d12a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D12A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D12A4u;
        // 0x1d12a8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d12a4) {
            ctx->pc = 0x1D12C0u;
            goto label_1d12c0;
        }
    }
    ctx->pc = 0x1D12ACu;
label_1d12ac:
    // 0x1d12ac: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D12ACu;
    {
        const bool branch_taken_0x1d12ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D12B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D12ACu;
        // 0x1d12b0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d12ac) {
            ctx->pc = 0x1D12C0u;
            goto label_1d12c0;
        }
    }
    ctx->pc = 0x1D12B4u;
    // 0x1d12b4: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D12B4u;
    {
        const bool branch_taken_0x1d12b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D12B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D12B4u;
        // 0x1d12b8: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d12b4) {
            ctx->pc = 0x1D12C0u;
            goto label_1d12c0;
        }
    }
    ctx->pc = 0x1D12BCu;
    // 0x1d12bc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1d12bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1d12c0:
    // 0x1d12c0: 0x1600007a  bnez        $s0, . + 4 + (0x7A << 2)
    ctx->pc = 0x1D12C0u;
    {
        const bool branch_taken_0x1d12c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D12C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D12C0u;
        // 0x1d12c4: 0xafa20038  sw          $v0, 0x38($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d12c0) {
            ctx->pc = 0x1D14ACu;
            goto label_1d14ac;
        }
    }
    ctx->pc = 0x1D12C8u;
    // 0x1d12c8: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d12c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d12cc: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x1d12ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d12d0: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x1d12d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1d12d4: 0x24a55a38  addiu       $a1, $a1, 0x5A38
    ctx->pc = 0x1d12d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23096));
    // 0x1d12d8: 0x8fa80038  lw          $t0, 0x38($sp)
    ctx->pc = 0x1d12d8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1d12dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d12dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d12e0: 0x93a90011  lbu         $t1, 0x11($sp)
    ctx->pc = 0x1d12e0u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
    // 0x1d12e4: 0x8faa0030  lw          $t2, 0x30($sp)
    ctx->pc = 0x1d12e4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d12e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D12E8u;
    SET_GPR_U32(ctx, 31, 0x1D12F0u);
    ctx->pc = 0x1D12ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D12E8u;
    // 0x1d12ec: 0x8fab0014  lw          $t3, 0x14($sp) (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D12E8u, 0x1D12F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D12F0u;
label_1d12f0:
    // 0x1d12f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d12f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d12f4: 0x1600006e  bnez        $s0, . + 4 + (0x6E << 2)
    ctx->pc = 0x1D12F4u;
    {
        const bool branch_taken_0x1d12f4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D12F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D12F4u;
        // 0x1d12f8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d12f4) {
            ctx->pc = 0x1D14B0u;
            goto label_1d14b0;
        }
    }
    ctx->pc = 0x1D12FCu;
    // 0x1d12fc: 0xc1939e8  jal         func_64E7A0
    ctx->pc = 0x1D12FCu;
    SET_GPR_U32(ctx, 31, 0x1D1304u);
    ctx->pc = 0x64E7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64E7A0u, 0x1D12FCu, 0x1D1304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1304u;
label_1d1304:
    // 0x1d1304: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d1304u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1308: 0x16000069  bnez        $s0, . + 4 + (0x69 << 2)
    ctx->pc = 0x1D1308u;
    {
        const bool branch_taken_0x1d1308 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D130Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1308u;
        // 0x1d130c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1308) {
            ctx->pc = 0x1D14B0u;
            goto label_1d14b0;
        }
    }
    ctx->pc = 0x1D1310u;
    // 0x1d1310: 0xc18d578  jal         func_6355E0
    ctx->pc = 0x1D1310u;
    SET_GPR_U32(ctx, 31, 0x1D1318u);
    ctx->pc = 0x6355E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6355E0u, 0x1D1310u, 0x1D1318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1318u;
label_1d1318:
    // 0x1d1318: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1d1318u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d131c: 0x14440005  bne         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D131Cu;
    {
        const bool branch_taken_0x1d131c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x1D1320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D131Cu;
        // 0x1d1320: 0x8fa30034  lw          $v1, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d131c) {
            ctx->pc = 0x1D1334u;
            goto label_1d1334;
        }
    }
    ctx->pc = 0x1D1324u;
    // 0x1d1324: 0xc18d586  jal         func_635618
    ctx->pc = 0x1D1324u;
    SET_GPR_U32(ctx, 31, 0x1D132Cu);
    ctx->pc = 0x635618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x635618u, 0x1D1324u, 0x1D132Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D132Cu;
label_1d132c:
    // 0x1d132c: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x1D132Cu;
    {
        const bool branch_taken_0x1d132c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d132c) {
            ctx->pc = 0x1D1488u;
            goto label_1d1488;
        }
    }
    ctx->pc = 0x1D1334u;
label_1d1334:
    // 0x1d1334: 0x38620009  xori        $v0, $v1, 0x9
    ctx->pc = 0x1d1334u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)9);
    // 0x1d1338: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x1d1338u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1d133c: 0x14440008  bne         $v0, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D133Cu;
    {
        const bool branch_taken_0x1d133c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x1D1340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D133Cu;
        // 0x1d1340: 0x2c620001  sltiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d133c) {
            ctx->pc = 0x1D1360u;
            goto label_1d1360;
        }
    }
    ctx->pc = 0x1D1344u;
    // 0x1d1344: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x1d1344u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1d1348: 0x8fa5001c  lw          $a1, 0x1C($sp)
    ctx->pc = 0x1d1348u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1d134c: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x1d134cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d1350: 0xc06edd2  jal         func_1BB748
    ctx->pc = 0x1D1350u;
    SET_GPR_U32(ctx, 31, 0x1D1358u);
    ctx->pc = 0x1D1354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1350u;
    // 0x1d1354: 0x8fa70024  lw          $a3, 0x24($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB748u, 0x1D1350u, 0x1D1358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1358u;
label_1d1358:
    // 0x1d1358: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x1D1358u;
    {
        const bool branch_taken_0x1d1358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D135Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1358u;
        // 0x1d135c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1358) {
            ctx->pc = 0x1D1488u;
            goto label_1d1488;
        }
    }
    ctx->pc = 0x1D1360u;
label_1d1360:
    // 0x1d1360: 0x14440008  bne         $v0, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D1360u;
    {
        const bool branch_taken_0x1d1360 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x1D1364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1360u;
        // 0x1d1364: 0x2462fffb  addiu       $v0, $v1, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1360) {
            ctx->pc = 0x1D1384u;
            goto label_1d1384;
        }
    }
    ctx->pc = 0x1D1368u;
    // 0x1d1368: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x1d1368u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1d136c: 0x8fa5001c  lw          $a1, 0x1C($sp)
    ctx->pc = 0x1d136cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1d1370: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x1d1370u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d1374: 0xc06e416  jal         func_1B9058
    ctx->pc = 0x1D1374u;
    SET_GPR_U32(ctx, 31, 0x1D137Cu);
    ctx->pc = 0x1D1378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1374u;
    // 0x1d1378: 0x8fa70024  lw          $a3, 0x24($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9058u, 0x1D1374u, 0x1D137Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D137Cu;
label_1d137c:
    // 0x1d137c: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x1D137Cu;
    {
        const bool branch_taken_0x1d137c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D1380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D137Cu;
        // 0x1d1380: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d137c) {
            ctx->pc = 0x1D1488u;
            goto label_1d1488;
        }
    }
    ctx->pc = 0x1D1384u;
label_1d1384:
    // 0x1d1384: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x1d1384u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x1d1388: 0x14440008  bne         $v0, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D1388u;
    {
        const bool branch_taken_0x1d1388 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x1D138Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1388u;
        // 0x1d138c: 0x2462ffff  addiu       $v0, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1388) {
            ctx->pc = 0x1D13ACu;
            goto label_1d13ac;
        }
    }
    ctx->pc = 0x1D1390u;
    // 0x1d1390: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x1d1390u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1d1394: 0x8fa5001c  lw          $a1, 0x1C($sp)
    ctx->pc = 0x1d1394u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1d1398: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x1d1398u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d139c: 0xc06e6b0  jal         func_1B9AC0
    ctx->pc = 0x1D139Cu;
    SET_GPR_U32(ctx, 31, 0x1D13A4u);
    ctx->pc = 0x1D13A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D139Cu;
    // 0x1d13a0: 0x8fa70024  lw          $a3, 0x24($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9AC0u, 0x1D139Cu, 0x1D13A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D13A4u;
label_1d13a4:
    // 0x1d13a4: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x1D13A4u;
    {
        const bool branch_taken_0x1d13a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D13A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D13A4u;
        // 0x1d13a8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d13a4) {
            ctx->pc = 0x1D1488u;
            goto label_1d1488;
        }
    }
    ctx->pc = 0x1D13ACu;
label_1d13ac:
    // 0x1d13ac: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x1d13acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1d13b0: 0x14440008  bne         $v0, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D13B0u;
    {
        const bool branch_taken_0x1d13b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x1D13B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D13B0u;
        // 0x1d13b4: 0x2462fffd  addiu       $v0, $v1, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d13b0) {
            ctx->pc = 0x1D13D4u;
            goto label_1d13d4;
        }
    }
    ctx->pc = 0x1D13B8u;
    // 0x1d13b8: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x1d13b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1d13bc: 0x8fa5001c  lw          $a1, 0x1C($sp)
    ctx->pc = 0x1d13bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1d13c0: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x1d13c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d13c4: 0xc06efa4  jal         func_1BBE90
    ctx->pc = 0x1D13C4u;
    SET_GPR_U32(ctx, 31, 0x1D13CCu);
    ctx->pc = 0x1D13C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D13C4u;
    // 0x1d13c8: 0x8fa70024  lw          $a3, 0x24($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBE90u, 0x1D13C4u, 0x1D13CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D13CCu;
label_1d13cc:
    // 0x1d13cc: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x1D13CCu;
    {
        const bool branch_taken_0x1d13cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D13D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D13CCu;
        // 0x1d13d0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d13cc) {
            ctx->pc = 0x1D1488u;
            goto label_1d1488;
        }
    }
    ctx->pc = 0x1D13D4u;
label_1d13d4:
    // 0x1d13d4: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x1d13d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1d13d8: 0x14440008  bne         $v0, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D13D8u;
    {
        const bool branch_taken_0x1d13d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x1D13DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D13D8u;
        // 0x1d13dc: 0x2462fff4  addiu       $v0, $v1, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967284));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d13d8) {
            ctx->pc = 0x1D13FCu;
            goto label_1d13fc;
        }
    }
    ctx->pc = 0x1D13E0u;
    // 0x1d13e0: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x1d13e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1d13e4: 0x8fa5001c  lw          $a1, 0x1C($sp)
    ctx->pc = 0x1d13e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1d13e8: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x1d13e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d13ec: 0xc06f40c  jal         func_1BD030
    ctx->pc = 0x1D13ECu;
    SET_GPR_U32(ctx, 31, 0x1D13F4u);
    ctx->pc = 0x1D13F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D13ECu;
    // 0x1d13f0: 0x8fa70024  lw          $a3, 0x24($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BD030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BD030u, 0x1D13ECu, 0x1D13F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D13F4u;
label_1d13f4:
    // 0x1d13f4: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x1D13F4u;
    {
        const bool branch_taken_0x1d13f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D13F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D13F4u;
        // 0x1d13f8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d13f4) {
            ctx->pc = 0x1D1488u;
            goto label_1d1488;
        }
    }
    ctx->pc = 0x1D13FCu;
label_1d13fc:
    // 0x1d13fc: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x1d13fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1d1400: 0x14440021  bne         $v0, $a0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1D1400u;
    {
        const bool branch_taken_0x1d1400 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x1d1400) {
            ctx->pc = 0x1D1488u;
            goto label_1d1488;
        }
    }
    ctx->pc = 0x1D1408u;
    // 0x1d1408: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x1d1408u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1d140c: 0x8fa5001c  lw          $a1, 0x1C($sp)
    ctx->pc = 0x1d140cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1d1410: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x1d1410u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d1414: 0xc087084  jal         func_21C210
    ctx->pc = 0x1D1414u;
    SET_GPR_U32(ctx, 31, 0x1D141Cu);
    ctx->pc = 0x1D1418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1414u;
    // 0x1d1418: 0x8fa70024  lw          $a3, 0x24($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21C210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21C210u, 0x1D1414u, 0x1D141Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D141Cu;
label_1d141c:
    // 0x1d141c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1D141Cu;
    {
        const bool branch_taken_0x1d141c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D1420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D141Cu;
        // 0x1d1420: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d141c) {
            ctx->pc = 0x1D1488u;
            goto label_1d1488;
        }
    }
    ctx->pc = 0x1D1424u;
label_1d1424:
    // 0x1d1424: 0x8fa70030  lw          $a3, 0x30($sp)
    ctx->pc = 0x1d1424u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_1d1428:
    // 0x1d1428: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x1d1428u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1d142c: 0x24a55aa8  addiu       $a1, $a1, 0x5AA8
    ctx->pc = 0x1d142cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23208));
    // 0x1d1430: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d1430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1434: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D1434u;
    SET_GPR_U32(ctx, 31, 0x1D143Cu);
    ctx->pc = 0x1D1438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1434u;
    // 0x1d1438: 0x27a60038  addiu       $a2, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D1434u, 0x1D143Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D143Cu;
label_1d143c:
    // 0x1d143c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d143cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1440: 0x1600001b  bnez        $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1D1440u;
    {
        const bool branch_taken_0x1d1440 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D1444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1440u;
        // 0x1d1444: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1440) {
            ctx->pc = 0x1D14B0u;
            goto label_1d14b0;
        }
    }
    ctx->pc = 0x1D1448u;
    // 0x1d1448: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x1d1448u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d144c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1D144Cu;
    {
        const bool branch_taken_0x1d144c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D1450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D144Cu;
        // 0x1d1450: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d144c) {
            ctx->pc = 0x1D1488u;
            goto label_1d1488;
        }
    }
    ctx->pc = 0x1D1454u;
    // 0x1d1454: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x1d1454u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1d1458: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1D1458u;
    {
        const bool branch_taken_0x1d1458 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1d1458) {
            ctx->pc = 0x1D1488u;
            goto label_1d1488;
        }
    }
    ctx->pc = 0x1D1460u;
    // 0x1d1460: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x1d1460u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1d1464: 0xc07bbd2  jal         func_1EEF48
    ctx->pc = 0x1D1464u;
    SET_GPR_U32(ctx, 31, 0x1D146Cu);
    ctx->pc = 0x1D1468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1464u;
    // 0x1d1468: 0x8fa5001c  lw          $a1, 0x1C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEF48u, 0x1D1464u, 0x1D146Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D146Cu;
label_1d146c:
    // 0x1d146c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d146cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1470: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x1D1470u;
    {
        const bool branch_taken_0x1d1470 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D1474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1470u;
        // 0x1d1474: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1470) {
            ctx->pc = 0x1D14B0u;
            goto label_1d14b0;
        }
    }
    ctx->pc = 0x1D1478u;
    // 0x1d1478: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x1d1478u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1d147c: 0xc07a6fa  jal         func_1E9BE8
    ctx->pc = 0x1D147Cu;
    SET_GPR_U32(ctx, 31, 0x1D1484u);
    ctx->pc = 0x1D1480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D147Cu;
    // 0x1d1480: 0x8fa5001c  lw          $a1, 0x1C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E9BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9BE8u, 0x1D147Cu, 0x1D1484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1484u;
label_1d1484:
    // 0x1d1484: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d1484u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d1488:
    // 0x1d1488: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D1488u;
    {
        const bool branch_taken_0x1d1488 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D148Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1488u;
        // 0x1d148c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1488) {
            ctx->pc = 0x1D14B0u;
            goto label_1d14b0;
        }
    }
    ctx->pc = 0x1D1490u;
    // 0x1d1490: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x1d1490u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1d1494: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1d1494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1d1498: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D1498u;
    {
        const bool branch_taken_0x1d1498 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D149Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1498u;
        // 0x1d149c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1498) {
            ctx->pc = 0x1D14B0u;
            goto label_1d14b0;
        }
    }
    ctx->pc = 0x1D14A0u;
    // 0x1d14a0: 0xc1934f2  jal         func_64D3C8
    ctx->pc = 0x1D14A0u;
    SET_GPR_U32(ctx, 31, 0x1D14A8u);
    ctx->pc = 0x64D3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D3C8u, 0x1D14A0u, 0x1D14A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D14A8u;
label_1d14a8:
    // 0x1d14a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d14a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d14ac:
    // 0x1d14ac: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1d14acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1d14b0:
    // 0x1d14b0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x1d14b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1d14b4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x1d14b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1d14b8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1d14b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d14bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1D14BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D14C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D14BCu;
        // 0x1d14c0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D14BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D14C4u;
    // 0x1d14c4: 0x0  nop
    ctx->pc = 0x1d14c4u;
    // NOP
}
