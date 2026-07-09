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

// Function: sub_005D1230
// Address: 0x5d1230 - 0x5d1398
void sub_005D1230_0x5d1230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005D1230_0x5d1230");
#endif

    ctx->pc = 0x5d1230u;

    // 0x5d1230: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x5d1230u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d1234: 0x8cc2031c  lw          $v0, 0x31C($a2)
    ctx->pc = 0x5d1234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 796)));
    // 0x5d1238: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x5d1238u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x5d123c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x5d123cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5d1240: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x5d1240u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5d1244: 0x10830012  beq         $a0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x5D1244u;
    {
        const bool branch_taken_0x5d1244 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x5D1248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D1244u;
        // 0x5d1248: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d1244) {
            ctx->pc = 0x5D1290u;
            goto label_5d1290;
        }
    }
    ctx->pc = 0x5D124Cu;
    // 0x5d124c: 0x28820011  slti        $v0, $a0, 0x11
    ctx->pc = 0x5d124cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x5d1250: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D1250u;
    {
        const bool branch_taken_0x5d1250 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D1254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D1250u;
        // 0x5d1254: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d1250) {
            ctx->pc = 0x5D1268u;
            goto label_5d1268;
        }
    }
    ctx->pc = 0x5D1258u;
    // 0x5d1258: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5D1258u;
    {
        const bool branch_taken_0x5d1258 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x5d1258) {
            ctx->pc = 0x5D127Cu;
            goto label_5d127c;
        }
    }
    ctx->pc = 0x5D1260u;
    // 0x5d1260: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x5D1260u;
    {
        const bool branch_taken_0x5d1260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D1264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D1260u;
        // 0x5d1264: 0x90c30225  lbu         $v1, 0x225($a2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 549)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d1260) {
            ctx->pc = 0x5D12E8u;
            goto label_5d12e8;
        }
    }
    ctx->pc = 0x5D1268u;
label_5d1268:
    // 0x5d1268: 0x28820025  slti        $v0, $a0, 0x25
    ctx->pc = 0x5d1268u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)37) ? 1 : 0);
    // 0x5d126c: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x5D126Cu;
    {
        const bool branch_taken_0x5d126c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D1270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D126Cu;
        // 0x5d1270: 0x28820022  slti        $v0, $a0, 0x22 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)34) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d126c) {
            ctx->pc = 0x5D12E4u;
            goto label_5d12e4;
        }
    }
    ctx->pc = 0x5D1274u;
    // 0x5d1274: 0x5440001c  bnel        $v0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x5D1274u;
    {
        const bool branch_taken_0x5d1274 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d1274) {
            ctx->pc = 0x5D1278u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D1274u;
            // 0x5d1278: 0x90c30225  lbu         $v1, 0x225($a2) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 549)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D12E8u;
            goto label_5d12e8;
        }
    }
    ctx->pc = 0x5D127Cu;
label_5d127c:
    // 0x5d127c: 0x3c013cf5  lui         $at, 0x3CF5
    ctx->pc = 0x5d127cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15605 << 16));
    // 0x5d1280: 0x3421c28f  ori         $at, $at, 0xC28F
    ctx->pc = 0x5d1280u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49807);
    // 0x5d1284: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d1284u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d1288: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x5D1288u;
    {
        const bool branch_taken_0x5d1288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D128Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D1288u;
        // 0x5d128c: 0x46000840  add.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d1288) {
            ctx->pc = 0x5D12E4u;
            goto label_5d12e4;
        }
    }
    ctx->pc = 0x5D1290u;
label_5d1290:
    // 0x5d1290: 0x94c30174  lhu         $v1, 0x174($a2)
    ctx->pc = 0x5d1290u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 372)));
    // 0x5d1294: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5d1294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5d1298: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5D1298u;
    {
        const bool branch_taken_0x5d1298 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D129Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D1298u;
        // 0x5d129c: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d1298) {
            ctx->pc = 0x5D12D0u;
            goto label_5d12d0;
        }
    }
    ctx->pc = 0x5D12A0u;
    // 0x5d12a0: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x5D12A0u;
    {
        const bool branch_taken_0x5d12a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d12a0) {
            ctx->pc = 0x5D12A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D12A0u;
            // 0x5d12a4: 0x90c30225  lbu         $v1, 0x225($a2) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 549)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D12E8u;
            goto label_5d12e8;
        }
    }
    ctx->pc = 0x5D12A8u;
    // 0x5d12a8: 0x28620017  slti        $v0, $v1, 0x17
    ctx->pc = 0x5d12a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x5d12ac: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5D12ACu;
    {
        const bool branch_taken_0x5d12ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D12B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D12ACu;
        // 0x5d12b0: 0x28620010  slti        $v0, $v1, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d12ac) {
            ctx->pc = 0x5D12E4u;
            goto label_5d12e4;
        }
    }
    ctx->pc = 0x5D12B4u;
    // 0x5d12b4: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5D12B4u;
    {
        const bool branch_taken_0x5d12b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D12B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D12B4u;
        // 0x5d12b8: 0x90c30225  lbu         $v1, 0x225($a2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 549)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d12b4) {
            ctx->pc = 0x5D12E8u;
            goto label_5d12e8;
        }
    }
    ctx->pc = 0x5D12BCu;
    // 0x5d12bc: 0x3c013f66  lui         $at, 0x3F66
    ctx->pc = 0x5d12bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16230 << 16));
    // 0x5d12c0: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x5d12c0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x5d12c4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5d12c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5d12c8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5D12C8u;
    {
        const bool branch_taken_0x5d12c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D12CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D12C8u;
        // 0x5d12cc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d12c8) {
            ctx->pc = 0x5D12ECu;
            goto label_5d12ec;
        }
    }
    ctx->pc = 0x5D12D0u;
label_5d12d0:
    // 0x5d12d0: 0x54a00005  bnel        $a1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D12D0u;
    {
        const bool branch_taken_0x5d12d0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d12d0) {
            ctx->pc = 0x5D12D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D12D0u;
            // 0x5d12d4: 0x90c30225  lbu         $v1, 0x225($a2) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 549)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D12E8u;
            goto label_5d12e8;
        }
    }
    ctx->pc = 0x5D12D8u;
    // 0x5d12d8: 0x3c01bcf5  lui         $at, 0xBCF5
    ctx->pc = 0x5d12d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48373 << 16));
    // 0x5d12dc: 0x3421c28f  ori         $at, $at, 0xC28F
    ctx->pc = 0x5d12dcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49807);
    // 0x5d12e0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5d12e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_5d12e4:
    // 0x5d12e4: 0x90c30225  lbu         $v1, 0x225($a2)
    ctx->pc = 0x5d12e4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 549)));
label_5d12e8:
    // 0x5d12e8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5d12e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_5d12ec:
    // 0x5d12ec: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5D12ECu;
    {
        const bool branch_taken_0x5d12ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D12F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D12ECu;
        // 0x5d12f0: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d12ec) {
            ctx->pc = 0x5D1320u;
            goto label_5d1320;
        }
    }
    ctx->pc = 0x5D12F4u;
    // 0x5d12f4: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5D12F4u;
    {
        const bool branch_taken_0x5d12f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D12F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D12F4u;
        // 0x5d12f8: 0x28620017  slti        $v0, $v1, 0x17 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)23) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d12f4) {
            ctx->pc = 0x5D133Cu;
            goto label_5d133c;
        }
    }
    ctx->pc = 0x5D12FCu;
    // 0x5d12fc: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5D12FCu;
    {
        const bool branch_taken_0x5d12fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D1300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D12FCu;
        // 0x5d1300: 0x28620010  slti        $v0, $v1, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d12fc) {
            ctx->pc = 0x5D133Cu;
            goto label_5d133c;
        }
    }
    ctx->pc = 0x5D1304u;
    // 0x5d1304: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5D1304u;
    {
        const bool branch_taken_0x5d1304 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d1304) {
            ctx->pc = 0x5D133Cu;
            goto label_5d133c;
        }
    }
    ctx->pc = 0x5D130Cu;
    // 0x5d130c: 0x3c013f66  lui         $at, 0x3F66
    ctx->pc = 0x5d130cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16230 << 16));
    // 0x5d1310: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x5d1310u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x5d1314: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d1314u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d1318: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5D1318u;
    {
        const bool branch_taken_0x5d1318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D131Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D1318u;
        // 0x5d131c: 0x46000840  add.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d1318) {
            ctx->pc = 0x5D133Cu;
            goto label_5d133c;
        }
    }
    ctx->pc = 0x5D1320u;
label_5d1320:
    // 0x5d1320: 0x14a00008  bnez        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x5D1320u;
    {
        const bool branch_taken_0x5d1320 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d1320) {
            ctx->pc = 0x5D1344u;
            goto label_5d1344;
        }
    }
    ctx->pc = 0x5D1328u;
    // 0x5d1328: 0x3c013cf5  lui         $at, 0x3CF5
    ctx->pc = 0x5d1328u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15605 << 16));
    // 0x5d132c: 0x3421c28f  ori         $at, $at, 0xC28F
    ctx->pc = 0x5d132cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49807);
    // 0x5d1330: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d1330u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d1334: 0x0  nop
    ctx->pc = 0x5d1334u;
    // NOP
    // 0x5d1338: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x5d1338u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_5d133c:
    // 0x5d133c: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x5D133Cu;
    {
        const bool branch_taken_0x5d133c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d133c) {
            ctx->pc = 0x5D1340u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D133Cu;
            // 0x5d1340: 0x8cc2031c  lw          $v0, 0x31C($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D135Cu;
            goto label_5d135c;
        }
    }
    ctx->pc = 0x5D1344u;
label_5d1344:
    // 0x5d1344: 0x3c013e19  lui         $at, 0x3E19
    ctx->pc = 0x5d1344u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15897 << 16));
    // 0x5d1348: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5d1348u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5d134c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d134cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d1350: 0x0  nop
    ctx->pc = 0x5d1350u;
    // NOP
    // 0x5d1354: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x5d1354u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x5d1358: 0x8cc2031c  lw          $v0, 0x31C($a2)
    ctx->pc = 0x5d1358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 796)));
label_5d135c:
    // 0x5d135c: 0x24040023  addiu       $a0, $zero, 0x23
    ctx->pc = 0x5d135cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x5d1360: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x5d1360u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5d1364: 0x14640009  bne         $v1, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5D1364u;
    {
        const bool branch_taken_0x5d1364 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x5d1364) {
            ctx->pc = 0x5D138Cu;
            goto label_5d138c;
        }
    }
    ctx->pc = 0x5D136Cu;
    // 0x5d136c: 0x90c20160  lbu         $v0, 0x160($a2)
    ctx->pc = 0x5d136cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 352)));
    // 0x5d1370: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5D1370u;
    {
        const bool branch_taken_0x5d1370 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d1370) {
            ctx->pc = 0x5D138Cu;
            goto label_5d138c;
        }
    }
    ctx->pc = 0x5D1378u;
    // 0x5d1378: 0x3c013f86  lui         $at, 0x3F86
    ctx->pc = 0x5d1378u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16262 << 16));
    // 0x5d137c: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x5d137cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x5d1380: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d1380u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d1384: 0x0  nop
    ctx->pc = 0x5d1384u;
    // NOP
    // 0x5d1388: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x5d1388u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_5d138c:
    // 0x5d138c: 0x3e00008  jr          $ra
    ctx->pc = 0x5D138Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D1390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D138Cu;
        // 0x5d1390: 0x46000806  mov.s       $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D138Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D1394u;
    // 0x5d1394: 0x0  nop
    ctx->pc = 0x5d1394u;
    // NOP
}
