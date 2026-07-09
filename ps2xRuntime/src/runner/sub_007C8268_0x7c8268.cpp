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

// Function: sub_007C8268
// Address: 0x7c8268 - 0x7c85d8
void sub_007C8268_0x7c8268(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C8268_0x7c8268");
#endif

    switch (ctx->pc) {
        case 0x7c8268u: goto label_7c8268;
        case 0x7c826cu: goto label_7c826c;
        case 0x7c8270u: goto label_7c8270;
        case 0x7c8274u: goto label_7c8274;
        case 0x7c8278u: goto label_7c8278;
        case 0x7c827cu: goto label_7c827c;
        case 0x7c8280u: goto label_7c8280;
        case 0x7c8284u: goto label_7c8284;
        case 0x7c8288u: goto label_7c8288;
        case 0x7c828cu: goto label_7c828c;
        case 0x7c8290u: goto label_7c8290;
        case 0x7c8294u: goto label_7c8294;
        case 0x7c8298u: goto label_7c8298;
        case 0x7c829cu: goto label_7c829c;
        case 0x7c82a0u: goto label_7c82a0;
        case 0x7c82a4u: goto label_7c82a4;
        case 0x7c82a8u: goto label_7c82a8;
        case 0x7c82acu: goto label_7c82ac;
        case 0x7c82b0u: goto label_7c82b0;
        case 0x7c82b4u: goto label_7c82b4;
        case 0x7c82b8u: goto label_7c82b8;
        case 0x7c82bcu: goto label_7c82bc;
        case 0x7c82c0u: goto label_7c82c0;
        case 0x7c82c4u: goto label_7c82c4;
        case 0x7c82c8u: goto label_7c82c8;
        case 0x7c82ccu: goto label_7c82cc;
        case 0x7c82d0u: goto label_7c82d0;
        case 0x7c82d4u: goto label_7c82d4;
        case 0x7c82d8u: goto label_7c82d8;
        case 0x7c82dcu: goto label_7c82dc;
        case 0x7c82e0u: goto label_7c82e0;
        case 0x7c82e4u: goto label_7c82e4;
        case 0x7c82e8u: goto label_7c82e8;
        case 0x7c82ecu: goto label_7c82ec;
        case 0x7c82f0u: goto label_7c82f0;
        case 0x7c82f4u: goto label_7c82f4;
        case 0x7c82f8u: goto label_7c82f8;
        case 0x7c82fcu: goto label_7c82fc;
        case 0x7c8300u: goto label_7c8300;
        case 0x7c8304u: goto label_7c8304;
        case 0x7c8308u: goto label_7c8308;
        case 0x7c830cu: goto label_7c830c;
        case 0x7c8310u: goto label_7c8310;
        case 0x7c8314u: goto label_7c8314;
        case 0x7c8318u: goto label_7c8318;
        case 0x7c831cu: goto label_7c831c;
        case 0x7c8320u: goto label_7c8320;
        case 0x7c8324u: goto label_7c8324;
        case 0x7c8328u: goto label_7c8328;
        case 0x7c832cu: goto label_7c832c;
        case 0x7c8330u: goto label_7c8330;
        case 0x7c8334u: goto label_7c8334;
        case 0x7c8338u: goto label_7c8338;
        case 0x7c833cu: goto label_7c833c;
        case 0x7c8340u: goto label_7c8340;
        case 0x7c8344u: goto label_7c8344;
        case 0x7c8348u: goto label_7c8348;
        case 0x7c834cu: goto label_7c834c;
        case 0x7c8350u: goto label_7c8350;
        case 0x7c8354u: goto label_7c8354;
        case 0x7c8358u: goto label_7c8358;
        case 0x7c835cu: goto label_7c835c;
        case 0x7c8360u: goto label_7c8360;
        case 0x7c8364u: goto label_7c8364;
        case 0x7c8368u: goto label_7c8368;
        case 0x7c836cu: goto label_7c836c;
        case 0x7c8370u: goto label_7c8370;
        case 0x7c8374u: goto label_7c8374;
        case 0x7c8378u: goto label_7c8378;
        case 0x7c837cu: goto label_7c837c;
        case 0x7c8380u: goto label_7c8380;
        case 0x7c8384u: goto label_7c8384;
        case 0x7c8388u: goto label_7c8388;
        case 0x7c838cu: goto label_7c838c;
        case 0x7c8390u: goto label_7c8390;
        case 0x7c8394u: goto label_7c8394;
        case 0x7c8398u: goto label_7c8398;
        case 0x7c839cu: goto label_7c839c;
        case 0x7c83a0u: goto label_7c83a0;
        case 0x7c83a4u: goto label_7c83a4;
        case 0x7c83a8u: goto label_7c83a8;
        case 0x7c83acu: goto label_7c83ac;
        case 0x7c83b0u: goto label_7c83b0;
        case 0x7c83b4u: goto label_7c83b4;
        case 0x7c83b8u: goto label_7c83b8;
        case 0x7c83bcu: goto label_7c83bc;
        case 0x7c83c0u: goto label_7c83c0;
        case 0x7c83c4u: goto label_7c83c4;
        case 0x7c83c8u: goto label_7c83c8;
        case 0x7c83ccu: goto label_7c83cc;
        case 0x7c83d0u: goto label_7c83d0;
        case 0x7c83d4u: goto label_7c83d4;
        case 0x7c83d8u: goto label_7c83d8;
        case 0x7c83dcu: goto label_7c83dc;
        case 0x7c83e0u: goto label_7c83e0;
        case 0x7c83e4u: goto label_7c83e4;
        case 0x7c83e8u: goto label_7c83e8;
        case 0x7c83ecu: goto label_7c83ec;
        case 0x7c83f0u: goto label_7c83f0;
        case 0x7c83f4u: goto label_7c83f4;
        case 0x7c83f8u: goto label_7c83f8;
        case 0x7c83fcu: goto label_7c83fc;
        case 0x7c8400u: goto label_7c8400;
        case 0x7c8404u: goto label_7c8404;
        case 0x7c8408u: goto label_7c8408;
        case 0x7c840cu: goto label_7c840c;
        case 0x7c8410u: goto label_7c8410;
        case 0x7c8414u: goto label_7c8414;
        case 0x7c8418u: goto label_7c8418;
        case 0x7c841cu: goto label_7c841c;
        case 0x7c8420u: goto label_7c8420;
        case 0x7c8424u: goto label_7c8424;
        case 0x7c8428u: goto label_7c8428;
        case 0x7c842cu: goto label_7c842c;
        case 0x7c8430u: goto label_7c8430;
        case 0x7c8434u: goto label_7c8434;
        case 0x7c8438u: goto label_7c8438;
        case 0x7c843cu: goto label_7c843c;
        case 0x7c8440u: goto label_7c8440;
        case 0x7c8444u: goto label_7c8444;
        case 0x7c8448u: goto label_7c8448;
        case 0x7c844cu: goto label_7c844c;
        case 0x7c8450u: goto label_7c8450;
        case 0x7c8454u: goto label_7c8454;
        case 0x7c8458u: goto label_7c8458;
        case 0x7c845cu: goto label_7c845c;
        case 0x7c8460u: goto label_7c8460;
        case 0x7c8464u: goto label_7c8464;
        case 0x7c8468u: goto label_7c8468;
        case 0x7c846cu: goto label_7c846c;
        case 0x7c8470u: goto label_7c8470;
        case 0x7c8474u: goto label_7c8474;
        case 0x7c8478u: goto label_7c8478;
        case 0x7c847cu: goto label_7c847c;
        case 0x7c8480u: goto label_7c8480;
        case 0x7c8484u: goto label_7c8484;
        case 0x7c8488u: goto label_7c8488;
        case 0x7c848cu: goto label_7c848c;
        case 0x7c8490u: goto label_7c8490;
        case 0x7c8494u: goto label_7c8494;
        case 0x7c8498u: goto label_7c8498;
        case 0x7c849cu: goto label_7c849c;
        case 0x7c84a0u: goto label_7c84a0;
        case 0x7c84a4u: goto label_7c84a4;
        case 0x7c84a8u: goto label_7c84a8;
        case 0x7c84acu: goto label_7c84ac;
        case 0x7c84b0u: goto label_7c84b0;
        case 0x7c84b4u: goto label_7c84b4;
        case 0x7c84b8u: goto label_7c84b8;
        case 0x7c84bcu: goto label_7c84bc;
        case 0x7c84c0u: goto label_7c84c0;
        case 0x7c84c4u: goto label_7c84c4;
        case 0x7c84c8u: goto label_7c84c8;
        case 0x7c84ccu: goto label_7c84cc;
        case 0x7c84d0u: goto label_7c84d0;
        case 0x7c84d4u: goto label_7c84d4;
        case 0x7c84d8u: goto label_7c84d8;
        case 0x7c84dcu: goto label_7c84dc;
        case 0x7c84e0u: goto label_7c84e0;
        case 0x7c84e4u: goto label_7c84e4;
        case 0x7c84e8u: goto label_7c84e8;
        case 0x7c84ecu: goto label_7c84ec;
        case 0x7c84f0u: goto label_7c84f0;
        case 0x7c84f4u: goto label_7c84f4;
        case 0x7c84f8u: goto label_7c84f8;
        case 0x7c84fcu: goto label_7c84fc;
        case 0x7c8500u: goto label_7c8500;
        case 0x7c8504u: goto label_7c8504;
        case 0x7c8508u: goto label_7c8508;
        case 0x7c850cu: goto label_7c850c;
        case 0x7c8510u: goto label_7c8510;
        case 0x7c8514u: goto label_7c8514;
        case 0x7c8518u: goto label_7c8518;
        case 0x7c851cu: goto label_7c851c;
        case 0x7c8520u: goto label_7c8520;
        case 0x7c8524u: goto label_7c8524;
        case 0x7c8528u: goto label_7c8528;
        case 0x7c852cu: goto label_7c852c;
        case 0x7c8530u: goto label_7c8530;
        case 0x7c8534u: goto label_7c8534;
        case 0x7c8538u: goto label_7c8538;
        case 0x7c853cu: goto label_7c853c;
        case 0x7c8540u: goto label_7c8540;
        case 0x7c8544u: goto label_7c8544;
        case 0x7c8548u: goto label_7c8548;
        case 0x7c854cu: goto label_7c854c;
        case 0x7c8550u: goto label_7c8550;
        case 0x7c8554u: goto label_7c8554;
        case 0x7c8558u: goto label_7c8558;
        case 0x7c855cu: goto label_7c855c;
        case 0x7c8560u: goto label_7c8560;
        case 0x7c8564u: goto label_7c8564;
        case 0x7c8568u: goto label_7c8568;
        case 0x7c856cu: goto label_7c856c;
        case 0x7c8570u: goto label_7c8570;
        case 0x7c8574u: goto label_7c8574;
        case 0x7c8578u: goto label_7c8578;
        case 0x7c857cu: goto label_7c857c;
        case 0x7c8580u: goto label_7c8580;
        case 0x7c8584u: goto label_7c8584;
        case 0x7c8588u: goto label_7c8588;
        case 0x7c858cu: goto label_7c858c;
        case 0x7c8590u: goto label_7c8590;
        case 0x7c8594u: goto label_7c8594;
        case 0x7c8598u: goto label_7c8598;
        case 0x7c859cu: goto label_7c859c;
        case 0x7c85a0u: goto label_7c85a0;
        case 0x7c85a4u: goto label_7c85a4;
        case 0x7c85a8u: goto label_7c85a8;
        case 0x7c85acu: goto label_7c85ac;
        case 0x7c85b0u: goto label_7c85b0;
        case 0x7c85b4u: goto label_7c85b4;
        case 0x7c85b8u: goto label_7c85b8;
        case 0x7c85bcu: goto label_7c85bc;
        case 0x7c85c0u: goto label_7c85c0;
        case 0x7c85c4u: goto label_7c85c4;
        case 0x7c85c8u: goto label_7c85c8;
        case 0x7c85ccu: goto label_7c85cc;
        case 0x7c85d0u: goto label_7c85d0;
        case 0x7c85d4u: goto label_7c85d4;
        default: break;
    }

    ctx->pc = 0x7c8268u;

label_7c8268:
    // 0x7c8268: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7c8268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_7c826c:
    // 0x7c826c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7c826cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
label_7c8270:
    // 0x7c8270: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7c8270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_7c8274:
    // 0x7c8274: 0x24420b08  addiu       $v0, $v0, 0xB08
    ctx->pc = 0x7c8274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2824));
label_7c8278:
    // 0x7c8278: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7c8278u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7c827c:
    // 0x7c827c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7c827cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_7c8280:
    // 0x7c8280: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c8280u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7c8284:
    // 0x7c8284: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7c8284u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7c8288:
    // 0x7c8288: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7c8288u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7c828c:
    // 0x7c828c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x7c828cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_7c8290:
    // 0x7c8290: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x7c8290u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_7c8294:
    // 0x7c8294: 0xc1f2090  jal         func_7C8240
label_7c8298:
    if (ctx->pc == 0x7C8298u) {
        ctx->pc = 0x7C8298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8294u;
        // 0x7c8298: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C829Cu;
        goto label_7c829c;
    }
    ctx->pc = 0x7C8294u;
    SET_GPR_U32(ctx, 31, 0x7C829Cu);
    ctx->pc = 0x7C8298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C8294u;
    // 0x7c8298: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8240u, 0x7C8294u, 0x7C829Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C829Cu;
label_7c829c:
    // 0x7c829c: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x7c829cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_7c82a0:
    // 0x7c82a0: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
label_7c82a4:
    if (ctx->pc == 0x7C82A4u) {
        ctx->pc = 0x7C82A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C82A0u;
        // 0x7c82a4: 0xae00001c  sw          $zero, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C82A8u;
        goto label_7c82a8;
    }
    ctx->pc = 0x7C82A0u;
    {
        const bool branch_taken_0x7c82a0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C82A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C82A0u;
        // 0x7c82a4: 0xae00001c  sw          $zero, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c82a0) {
            ctx->pc = 0x7C82C8u;
            goto label_7c82c8;
        }
    }
    ctx->pc = 0x7C82A8u;
label_7c82a8:
    // 0x7c82a8: 0x6a220007  ldl         $v0, 0x7($s1)
    ctx->pc = 0x7c82a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_7c82ac:
    // 0x7c82ac: 0x6e220000  ldr         $v0, 0x0($s1)
    ctx->pc = 0x7c82acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_7c82b0:
    // 0x7c82b0: 0x6a23000f  ldl         $v1, 0xF($s1)
    ctx->pc = 0x7c82b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_7c82b4:
    // 0x7c82b4: 0x6e230008  ldr         $v1, 0x8($s1)
    ctx->pc = 0x7c82b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_7c82b8:
    // 0x7c82b8: 0xb202000f  sdl         $v0, 0xF($s0)
    ctx->pc = 0x7c82b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_7c82bc:
    // 0x7c82bc: 0xb6020008  sdr         $v0, 0x8($s0)
    ctx->pc = 0x7c82bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_7c82c0:
    // 0x7c82c0: 0xb2030017  sdl         $v1, 0x17($s0)
    ctx->pc = 0x7c82c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_7c82c4:
    // 0x7c82c4: 0xb6030010  sdr         $v1, 0x10($s0)
    ctx->pc = 0x7c82c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_7c82c8:
    // 0x7c82c8: 0x8f821d08  lw          $v0, 0x1D08($gp)
    ctx->pc = 0x7c82c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7432)));
label_7c82cc:
    // 0x7c82cc: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_7c82d0:
    if (ctx->pc == 0x7C82D0u) {
        ctx->pc = 0x7C82D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C82CCu;
        // 0x7c82d0: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C82D4u;
        goto label_7c82d4;
    }
    ctx->pc = 0x7C82CCu;
    {
        const bool branch_taken_0x7c82cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c82cc) {
            ctx->pc = 0x7C82D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C82CCu;
            // 0x7c82d0: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C82D4u;
            goto label_7c82d4;
        }
    }
    ctx->pc = 0x7C82D4u;
label_7c82d4:
    // 0x7c82d4: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x7c82d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_7c82d8:
    // 0x7c82d8: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_7c82dc:
    if (ctx->pc == 0x7C82DCu) {
        ctx->pc = 0x7C82DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C82D8u;
        // 0x7c82dc: 0xac50001c  sw          $s0, 0x1C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C82E0u;
        goto label_7c82e0;
    }
    ctx->pc = 0x7C82D8u;
    {
        const bool branch_taken_0x7c82d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c82d8) {
            ctx->pc = 0x7C82DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C82D8u;
            // 0x7c82dc: 0xac50001c  sw          $s0, 0x1C($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C82E0u;
            goto label_7c82e0;
        }
    }
    ctx->pc = 0x7C82E0u;
label_7c82e0:
    // 0x7c82e0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7c82e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7c82e4:
    // 0x7c82e4: 0xaf901d08  sw          $s0, 0x1D08($gp)
    ctx->pc = 0x7c82e4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7432), GPR_U32(ctx, 16));
label_7c82e8:
    // 0x7c82e8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7c82e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7c82ec:
    // 0x7c82ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7c82ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7c82f0:
    // 0x7c82f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c82f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7c82f4:
    // 0x7c82f4: 0x3e00008  jr          $ra
label_7c82f8:
    if (ctx->pc == 0x7C82F8u) {
        ctx->pc = 0x7C82F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C82F4u;
        // 0x7c82f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C82FCu;
        goto label_7c82fc;
    }
    ctx->pc = 0x7C82F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C82F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C82F4u;
        // 0x7c82f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C82F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C82FCu;
label_7c82fc:
    // 0x7c82fc: 0x0  nop
    ctx->pc = 0x7c82fcu;
    // NOP
label_7c8300:
    // 0x7c8300: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7c8300u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
label_7c8304:
    // 0x7c8304: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7c8304u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7c8308:
    // 0x7c8308: 0x24420b08  addiu       $v0, $v0, 0xB08
    ctx->pc = 0x7c8308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2824));
label_7c830c:
    // 0x7c830c: 0x8f831d08  lw          $v1, 0x1D08($gp)
    ctx->pc = 0x7c830cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7432)));
label_7c8310:
    // 0x7c8310: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c8310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7c8314:
    // 0x7c8314: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
label_7c8318:
    if (ctx->pc == 0x7C8318u) {
        ctx->pc = 0x7C8318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8314u;
        // 0x7c8318: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C831Cu;
        goto label_7c831c;
    }
    ctx->pc = 0x7C8314u;
    {
        const bool branch_taken_0x7c8314 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x7C8318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8314u;
        // 0x7c8318: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c8314) {
            ctx->pc = 0x7C8324u;
            goto label_7c8324;
        }
    }
    ctx->pc = 0x7C831Cu;
label_7c831c:
    // 0x7c831c: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x7c831cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_7c8320:
    // 0x7c8320: 0xaf821d08  sw          $v0, 0x1D08($gp)
    ctx->pc = 0x7c8320u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7432), GPR_U32(ctx, 2));
label_7c8324:
    // 0x7c8324: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x7c8324u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_7c8328:
    // 0x7c8328: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
label_7c832c:
    if (ctx->pc == 0x7C832Cu) {
        ctx->pc = 0x7C832Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8328u;
        // 0x7c832c: 0x8c83001c  lw          $v1, 0x1C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C8330u;
        goto label_7c8330;
    }
    ctx->pc = 0x7C8328u;
    {
        const bool branch_taken_0x7c8328 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c8328) {
            ctx->pc = 0x7C832Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C8328u;
            // 0x7c832c: 0x8c83001c  lw          $v1, 0x1C($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C833Cu;
            goto label_7c833c;
        }
    }
    ctx->pc = 0x7C8330u;
label_7c8330:
    // 0x7c8330: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x7c8330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_7c8334:
    // 0x7c8334: 0xac62001c  sw          $v0, 0x1C($v1)
    ctx->pc = 0x7c8334u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 2));
label_7c8338:
    // 0x7c8338: 0x8c83001c  lw          $v1, 0x1C($a0)
    ctx->pc = 0x7c8338u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_7c833c:
    // 0x7c833c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_7c8340:
    if (ctx->pc == 0x7C8340u) {
        ctx->pc = 0x7C8340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C833Cu;
        // 0x7c8340: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C8344u;
        goto label_7c8344;
    }
    ctx->pc = 0x7C833Cu;
    {
        const bool branch_taken_0x7c833c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C8340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C833Cu;
        // 0x7c8340: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c833c) {
            ctx->pc = 0x7C8350u;
            goto label_7c8350;
        }
    }
    ctx->pc = 0x7C8344u;
label_7c8344:
    // 0x7c8344: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x7c8344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_7c8348:
    // 0x7c8348: 0xac620018  sw          $v0, 0x18($v1)
    ctx->pc = 0x7c8348u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 2));
label_7c834c:
    // 0x7c834c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7c834cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
label_7c8350:
    // 0x7c8350: 0x30a30001  andi        $v1, $a1, 0x1
    ctx->pc = 0x7c8350u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_7c8354:
    // 0x7c8354: 0x24420b58  addiu       $v0, $v0, 0xB58
    ctx->pc = 0x7c8354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2904));
label_7c8358:
    // 0x7c8358: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_7c835c:
    if (ctx->pc == 0x7C835Cu) {
        ctx->pc = 0x7C835Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8358u;
        // 0x7c835c: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C8360u;
        goto label_7c8360;
    }
    ctx->pc = 0x7C8358u;
    {
        const bool branch_taken_0x7c8358 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C835Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8358u;
        // 0x7c835c: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c8358) {
            ctx->pc = 0x7C8368u;
            goto label_7c8368;
        }
    }
    ctx->pc = 0x7C8360u;
label_7c8360:
    // 0x7c8360: 0xc1f203e  jal         func_7C80F8
label_7c8364:
    if (ctx->pc == 0x7C8364u) {
        ctx->pc = 0x7C8368u;
        goto label_7c8368;
    }
    ctx->pc = 0x7C8360u;
    SET_GPR_U32(ctx, 31, 0x7C8368u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x7C8360u, 0x7C8368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C8368u;
label_7c8368:
    // 0x7c8368: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c8368u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7c836c:
    // 0x7c836c: 0x3e00008  jr          $ra
label_7c8370:
    if (ctx->pc == 0x7C8370u) {
        ctx->pc = 0x7C8370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C836Cu;
        // 0x7c8370: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C8374u;
        goto label_7c8374;
    }
    ctx->pc = 0x7C836Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C8370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C836Cu;
        // 0x7c8370: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C836Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C8374u;
label_7c8374:
    // 0x7c8374: 0x0  nop
    ctx->pc = 0x7c8374u;
    // NOP
label_7c8378:
    // 0x7c8378: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7c8378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7c837c:
    // 0x7c837c: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x7c837cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7c8380:
    // 0x7c8380: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c8380u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7c8384:
    // 0x7c8384: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7c8384u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7c8388:
    // 0x7c8388: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7c8388u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7c838c:
    // 0x7c838c: 0x240b0004  addiu       $t3, $zero, 0x4
    ctx->pc = 0x7c838cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_7c8390:
    // 0x7c8390: 0x91420010  lbu         $v0, 0x10($t2)
    ctx->pc = 0x7c8390u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 16)));
label_7c8394:
    // 0x7c8394: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
label_7c8398:
    if (ctx->pc == 0x7C8398u) {
        ctx->pc = 0x7C8398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8394u;
        // 0x7c8398: 0x91490011  lbu         $t1, 0x11($t2) (Delay Slot)
        SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C839Cu;
        goto label_7c839c;
    }
    ctx->pc = 0x7C8394u;
    {
        const bool branch_taken_0x7c8394 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C8398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8394u;
        // 0x7c8398: 0x91490011  lbu         $t1, 0x11($t2) (Delay Slot)
        SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c8394) {
            ctx->pc = 0x7C8404u;
            goto label_7c8404;
        }
    }
    ctx->pc = 0x7C839Cu;
label_7c839c:
    // 0x7c839c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x7c839cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_7c83a0:
    // 0x7c83a0: 0x50400019  beql        $v0, $zero, . + 4 + (0x19 << 2)
label_7c83a4:
    if (ctx->pc == 0x7C83A4u) {
        ctx->pc = 0x7C83A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C83A0u;
        // 0x7c83a4: 0x160302d  daddu       $a2, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C83A8u;
        goto label_7c83a8;
    }
    ctx->pc = 0x7C83A0u;
    {
        const bool branch_taken_0x7c83a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c83a0) {
            ctx->pc = 0x7C83A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C83A0u;
            // 0x7c83a4: 0x160302d  daddu       $a2, $t3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C8408u;
            goto label_7c8408;
        }
    }
    ctx->pc = 0x7C83A8u;
label_7c83a8:
    // 0x7c83a8: 0x50c00017  beql        $a2, $zero, . + 4 + (0x17 << 2)
label_7c83ac:
    if (ctx->pc == 0x7C83ACu) {
        ctx->pc = 0x7C83ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C83A8u;
        // 0x7c83ac: 0x160302d  daddu       $a2, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C83B0u;
        goto label_7c83b0;
    }
    ctx->pc = 0x7C83A8u;
    {
        const bool branch_taken_0x7c83a8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c83a8) {
            ctx->pc = 0x7C83ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C83A8u;
            // 0x7c83ac: 0x160302d  daddu       $a2, $t3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C8408u;
            goto label_7c8408;
        }
    }
    ctx->pc = 0x7C83B0u;
label_7c83b0:
    // 0x7c83b0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x7c83b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_7c83b4:
    // 0x7c83b4: 0x0  nop
    ctx->pc = 0x7c83b4u;
    // NOP
label_7c83b8:
    // 0x7c83b8: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x7c83b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_7c83bc:
    // 0x7c83bc: 0x2c830006  sltiu       $v1, $a0, 0x6
    ctx->pc = 0x7c83bcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_7c83c0:
    // 0x7c83c0: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
label_7c83c4:
    if (ctx->pc == 0x7C83C4u) {
        ctx->pc = 0x7C83C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C83C0u;
        // 0x7c83c4: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C83C8u;
        goto label_7c83c8;
    }
    ctx->pc = 0x7C83C0u;
    {
        const bool branch_taken_0x7c83c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C83C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C83C0u;
        // 0x7c83c4: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c83c0) {
            ctx->pc = 0x7C83F8u;
            goto label_7c83f8;
        }
    }
    ctx->pc = 0x7C83C8u;
label_7c83c8:
    // 0x7c83c8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x7c83c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_7c83cc:
    // 0x7c83cc: 0x24420af0  addiu       $v0, $v0, 0xAF0
    ctx->pc = 0x7c83ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2800));
label_7c83d0:
    // 0x7c83d0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7c83d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7c83d4:
    // 0x7c83d4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7c83d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7c83d8:
    // 0x7c83d8: 0x800008  jr          $a0
label_7c83dc:
    if (ctx->pc == 0x7C83DCu) {
        ctx->pc = 0x7C83E0u;
        goto label_7c83e0;
    }
    ctx->pc = 0x7C83D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7C83E0u: goto label_7c83e0;
            case 0x7C83E8u: goto label_7c83e8;
            case 0x7C83F0u: goto label_7c83f0;
            case 0x7C83F8u: goto label_7c83f8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C83D8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7C83E0u;
label_7c83e0:
    // 0x7c83e0: 0x10000005  b           . + 4 + (0x5 << 2)
label_7c83e4:
    if (ctx->pc == 0x7C83E4u) {
        ctx->pc = 0x7C83E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C83E0u;
        // 0x7c83e4: 0x8cc80004  lw          $t0, 0x4($a2) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C83E8u;
        goto label_7c83e8;
    }
    ctx->pc = 0x7C83E0u;
    {
        const bool branch_taken_0x7c83e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C83E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C83E0u;
        // 0x7c83e4: 0x8cc80004  lw          $t0, 0x4($a2) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c83e0) {
            ctx->pc = 0x7C83F8u;
            goto label_7c83f8;
        }
    }
    ctx->pc = 0x7C83E8u;
label_7c83e8:
    // 0x7c83e8: 0x10000003  b           . + 4 + (0x3 << 2)
label_7c83ec:
    if (ctx->pc == 0x7C83ECu) {
        ctx->pc = 0x7C83ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C83E8u;
        // 0x7c83ec: 0x8cc70004  lw          $a3, 0x4($a2) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C83F0u;
        goto label_7c83f0;
    }
    ctx->pc = 0x7C83E8u;
    {
        const bool branch_taken_0x7c83e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C83ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C83E8u;
        // 0x7c83ec: 0x8cc70004  lw          $a3, 0x4($a2) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c83e8) {
            ctx->pc = 0x7C83F8u;
            goto label_7c83f8;
        }
    }
    ctx->pc = 0x7C83F0u;
label_7c83f0:
    // 0x7c83f0: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x7c83f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_7c83f4:
    // 0x7c83f4: 0x2482b  sltu        $t1, $zero, $v0
    ctx->pc = 0x7c83f4u;
    SET_GPR_U64(ctx, 9, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7c83f8:
    // 0x7c83f8: 0x8cc60008  lw          $a2, 0x8($a2)
    ctx->pc = 0x7c83f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_7c83fc:
    // 0x7c83fc: 0x54c0ffee  bnel        $a2, $zero, . + 4 + (-0x12 << 2)
label_7c8400:
    if (ctx->pc == 0x7C8400u) {
        ctx->pc = 0x7C8400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C83FCu;
        // 0x7c8400: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C8404u;
        goto label_7c8404;
    }
    ctx->pc = 0x7C83FCu;
    {
        const bool branch_taken_0x7c83fc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c83fc) {
            ctx->pc = 0x7C8400u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C83FCu;
            // 0x7c8400: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C83B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c83b8;
        }
    }
    ctx->pc = 0x7C8404u;
label_7c8404:
    // 0x7c8404: 0x160302d  daddu       $a2, $t3, $zero
    ctx->pc = 0x7c8404u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_7c8408:
    // 0x7c8408: 0x15000002  bnez        $t0, . + 4 + (0x2 << 2)
label_7c840c:
    if (ctx->pc == 0x7C840Cu) {
        ctx->pc = 0x7C840Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8408u;
        // 0x7c840c: 0x9300a  movz        $a2, $zero, $t1 (Delay Slot)
        if (GPR_U64(ctx, 9) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C8410u;
        goto label_7c8410;
    }
    ctx->pc = 0x7C8408u;
    {
        const bool branch_taken_0x7c8408 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C840Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8408u;
        // 0x7c840c: 0x9300a  movz        $a2, $zero, $t1 (Delay Slot)
        if (GPR_U64(ctx, 9) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c8408) {
            ctx->pc = 0x7C8414u;
            goto label_7c8414;
        }
    }
    ctx->pc = 0x7C8410u;
label_7c8410:
    // 0x7c8410: 0x8d48000c  lw          $t0, 0xC($t2)
    ctx->pc = 0x7c8410u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 12)));
label_7c8414:
    // 0x7c8414: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x7c8414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_7c8418:
    // 0x7c8418: 0x11020019  beq         $t0, $v0, . + 4 + (0x19 << 2)
label_7c841c:
    if (ctx->pc == 0x7C841Cu) {
        ctx->pc = 0x7C841Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8418u;
        // 0x7c841c: 0x29020021  slti        $v0, $t0, 0x21 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)33) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C8420u;
        goto label_7c8420;
    }
    ctx->pc = 0x7C8418u;
    {
        const bool branch_taken_0x7c8418 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x7C841Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8418u;
        // 0x7c841c: 0x29020021  slti        $v0, $t0, 0x21 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)33) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c8418) {
            ctx->pc = 0x7C8480u;
            goto label_7c8480;
        }
    }
    ctx->pc = 0x7C8420u;
label_7c8420:
    // 0x7c8420: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_7c8424:
    if (ctx->pc == 0x7C8424u) {
        ctx->pc = 0x7C8424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8420u;
        // 0x7c8424: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C8428u;
        goto label_7c8428;
    }
    ctx->pc = 0x7C8420u;
    {
        const bool branch_taken_0x7c8420 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C8424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8420u;
        // 0x7c8424: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c8420) {
            ctx->pc = 0x7C8448u;
            goto label_7c8448;
        }
    }
    ctx->pc = 0x7C8428u;
label_7c8428:
    // 0x7c8428: 0x11020018  beq         $t0, $v0, . + 4 + (0x18 << 2)
label_7c842c:
    if (ctx->pc == 0x7C842Cu) {
        ctx->pc = 0x7C842Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8428u;
        // 0x7c842c: 0x29020009  slti        $v0, $t0, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C8430u;
        goto label_7c8430;
    }
    ctx->pc = 0x7C8428u;
    {
        const bool branch_taken_0x7c8428 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x7C842Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8428u;
        // 0x7c842c: 0x29020009  slti        $v0, $t0, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c8428) {
            ctx->pc = 0x7C848Cu;
            goto label_7c848c;
        }
    }
    ctx->pc = 0x7C8430u;
label_7c8430:
    // 0x7c8430: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
label_7c8434:
    if (ctx->pc == 0x7C8434u) {
        ctx->pc = 0x7C8434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8430u;
        // 0x7c8434: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C8438u;
        goto label_7c8438;
    }
    ctx->pc = 0x7C8430u;
    {
        const bool branch_taken_0x7c8430 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C8434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8430u;
        // 0x7c8434: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c8430) {
            ctx->pc = 0x7C848Cu;
            goto label_7c848c;
        }
    }
    ctx->pc = 0x7C8438u;
label_7c8438:
    // 0x7c8438: 0x51020014  beql        $t0, $v0, . + 4 + (0x14 << 2)
label_7c843c:
    if (ctx->pc == 0x7C843Cu) {
        ctx->pc = 0x7C843Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8438u;
        // 0x7c843c: 0x34c60010  ori         $a2, $a2, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C8440u;
        goto label_7c8440;
    }
    ctx->pc = 0x7C8438u;
    {
        const bool branch_taken_0x7c8438 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        if (branch_taken_0x7c8438) {
            ctx->pc = 0x7C843Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C8438u;
            // 0x7c843c: 0x34c60010  ori         $a2, $a2, 0x10 (Delay Slot)
            SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C848Cu;
            goto label_7c848c;
        }
    }
    ctx->pc = 0x7C8440u;
label_7c8440:
    // 0x7c8440: 0x10000012  b           . + 4 + (0x12 << 2)
label_7c8444:
    if (ctx->pc == 0x7C8444u) {
        ctx->pc = 0x7C8448u;
        goto label_7c8448;
    }
    ctx->pc = 0x7C8440u;
    {
        const bool branch_taken_0x7c8440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c8440) {
            ctx->pc = 0x7C848Cu;
            goto label_7c848c;
        }
    }
    ctx->pc = 0x7C8448u;
label_7c8448:
    // 0x7c8448: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x7c8448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_7c844c:
    // 0x7c844c: 0x1102000e  beq         $t0, $v0, . + 4 + (0xE << 2)
label_7c8450:
    if (ctx->pc == 0x7C8450u) {
        ctx->pc = 0x7C8450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C844Cu;
        // 0x7c8450: 0x29020081  slti        $v0, $t0, 0x81 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)129) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C8454u;
        goto label_7c8454;
    }
    ctx->pc = 0x7C844Cu;
    {
        const bool branch_taken_0x7c844c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x7C8450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C844Cu;
        // 0x7c8450: 0x29020081  slti        $v0, $t0, 0x81 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)129) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c844c) {
            ctx->pc = 0x7C8488u;
            goto label_7c8488;
        }
    }
    ctx->pc = 0x7C8454u;
label_7c8454:
    // 0x7c8454: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_7c8458:
    if (ctx->pc == 0x7C8458u) {
        ctx->pc = 0x7C8458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8454u;
        // 0x7c8458: 0x24020040  addiu       $v0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C845Cu;
        goto label_7c845c;
    }
    ctx->pc = 0x7C8454u;
    {
        const bool branch_taken_0x7c8454 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C8458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8454u;
        // 0x7c8458: 0x24020040  addiu       $v0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c8454) {
            ctx->pc = 0x7C846Cu;
            goto label_7c846c;
        }
    }
    ctx->pc = 0x7C845Cu;
label_7c845c:
    // 0x7c845c: 0x5102000b  beql        $t0, $v0, . + 4 + (0xB << 2)
label_7c8460:
    if (ctx->pc == 0x7C8460u) {
        ctx->pc = 0x7C8460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C845Cu;
        // 0x7c8460: 0x34c60040  ori         $a2, $a2, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C8464u;
        goto label_7c8464;
    }
    ctx->pc = 0x7C845Cu;
    {
        const bool branch_taken_0x7c845c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        if (branch_taken_0x7c845c) {
            ctx->pc = 0x7C8460u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C845Cu;
            // 0x7c8460: 0x34c60040  ori         $a2, $a2, 0x40 (Delay Slot)
            SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)64);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C848Cu;
            goto label_7c848c;
        }
    }
    ctx->pc = 0x7C8464u;
label_7c8464:
    // 0x7c8464: 0x10000009  b           . + 4 + (0x9 << 2)
label_7c8468:
    if (ctx->pc == 0x7C8468u) {
        ctx->pc = 0x7C846Cu;
        goto label_7c846c;
    }
    ctx->pc = 0x7C8464u;
    {
        const bool branch_taken_0x7c8464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c8464) {
            ctx->pc = 0x7C848Cu;
            goto label_7c848c;
        }
    }
    ctx->pc = 0x7C846Cu;
label_7c846c:
    // 0x7c846c: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x7c846cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_7c8470:
    // 0x7c8470: 0x51020006  beql        $t0, $v0, . + 4 + (0x6 << 2)
label_7c8474:
    if (ctx->pc == 0x7C8474u) {
        ctx->pc = 0x7C8474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8470u;
        // 0x7c8474: 0x34c60100  ori         $a2, $a2, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)256);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C8478u;
        goto label_7c8478;
    }
    ctx->pc = 0x7C8470u;
    {
        const bool branch_taken_0x7c8470 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        if (branch_taken_0x7c8470) {
            ctx->pc = 0x7C8474u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C8470u;
            // 0x7c8474: 0x34c60100  ori         $a2, $a2, 0x100 (Delay Slot)
            SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)256);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C848Cu;
            goto label_7c848c;
        }
    }
    ctx->pc = 0x7C8478u;
label_7c8478:
    // 0x7c8478: 0x10000004  b           . + 4 + (0x4 << 2)
label_7c847c:
    if (ctx->pc == 0x7C847Cu) {
        ctx->pc = 0x7C8480u;
        goto label_7c8480;
    }
    ctx->pc = 0x7C8478u;
    {
        const bool branch_taken_0x7c8478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c8478) {
            ctx->pc = 0x7C848Cu;
            goto label_7c848c;
        }
    }
    ctx->pc = 0x7C8480u;
label_7c8480:
    // 0x7c8480: 0x10000002  b           . + 4 + (0x2 << 2)
label_7c8484:
    if (ctx->pc == 0x7C8484u) {
        ctx->pc = 0x7C8484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8480u;
        // 0x7c8484: 0x34c60020  ori         $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C8488u;
        goto label_7c8488;
    }
    ctx->pc = 0x7C8480u;
    {
        const bool branch_taken_0x7c8480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C8484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8480u;
        // 0x7c8484: 0x34c60020  ori         $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c8480) {
            ctx->pc = 0x7C848Cu;
            goto label_7c848c;
        }
    }
    ctx->pc = 0x7C8488u;
label_7c8488:
    // 0x7c8488: 0x34c60080  ori         $a2, $a2, 0x80
    ctx->pc = 0x7c8488u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)128);
label_7c848c:
    // 0x7c848c: 0xc1f1cd0  jal         func_7C7340
label_7c8490:
    if (ctx->pc == 0x7C8490u) {
        ctx->pc = 0x7C8490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C848Cu;
        // 0x7c8490: 0x8d440014  lw          $a0, 0x14($t2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C8494u;
        goto label_7c8494;
    }
    ctx->pc = 0x7C848Cu;
    SET_GPR_U32(ctx, 31, 0x7C8494u);
    ctx->pc = 0x7C8490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C848Cu;
    // 0x7c8490: 0x8d440014  lw          $a0, 0x14($t2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7C848Cu, 0x7C8494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C8494u;
label_7c8494:
    // 0x7c8494: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c8494u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7c8498:
    // 0x7c8498: 0x3e00008  jr          $ra
label_7c849c:
    if (ctx->pc == 0x7C849Cu) {
        ctx->pc = 0x7C849Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8498u;
        // 0x7c849c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C84A0u;
        goto label_7c84a0;
    }
    ctx->pc = 0x7C8498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C849Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8498u;
        // 0x7c849c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C8498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C84A0u;
label_7c84a0:
    // 0x7c84a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7c84a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7c84a4:
    // 0x7c84a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c84a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7c84a8:
    // 0x7c84a8: 0xc1f1cd8  jal         func_7C7360
label_7c84ac:
    if (ctx->pc == 0x7C84ACu) {
        ctx->pc = 0x7C84ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C84A8u;
        // 0x7c84ac: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C84B0u;
        goto label_7c84b0;
    }
    ctx->pc = 0x7C84A8u;
    SET_GPR_U32(ctx, 31, 0x7C84B0u);
    ctx->pc = 0x7C84ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C84A8u;
    // 0x7c84ac: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7C84A8u, 0x7C84B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C84B0u;
label_7c84b0:
    // 0x7c84b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c84b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7c84b4:
    // 0x7c84b4: 0x3e00008  jr          $ra
label_7c84b8:
    if (ctx->pc == 0x7C84B8u) {
        ctx->pc = 0x7C84B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C84B4u;
        // 0x7c84b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C84BCu;
        goto label_7c84bc;
    }
    ctx->pc = 0x7C84B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C84B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C84B4u;
        // 0x7c84b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C84B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C84BCu;
label_7c84bc:
    // 0x7c84bc: 0x0  nop
    ctx->pc = 0x7c84bcu;
    // NOP
label_7c84c0:
    // 0x7c84c0: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x7c84c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_7c84c4:
    // 0x7c84c4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7c84c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_7c84c8:
    // 0x7c84c8: 0x3e00008  jr          $ra
label_7c84cc:
    if (ctx->pc == 0x7C84CCu) {
        ctx->pc = 0x7C84CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C84C8u;
        // 0x7c84cc: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C84D0u;
        goto label_7c84d0;
    }
    ctx->pc = 0x7C84C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C84CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C84C8u;
        // 0x7c84cc: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C84C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C84D0u;
label_7c84d0:
    // 0x7c84d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7c84d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_7c84d4:
    // 0x7c84d4: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x7c84d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7c84d8:
    // 0x7c84d8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7c84d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_7c84dc:
    // 0x7c84dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c84dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7c84e0:
    // 0x7c84e0: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x7c84e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_7c84e4:
    // 0x7c84e4: 0x2450ffff  addiu       $s0, $v0, -0x1
    ctx->pc = 0x7c84e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_7c84e8:
    // 0x7c84e8: 0x1e000008  bgtz        $s0, . + 4 + (0x8 << 2)
label_7c84ec:
    if (ctx->pc == 0x7C84ECu) {
        ctx->pc = 0x7C84ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C84E8u;
        // 0x7c84ec: 0xacd00004  sw          $s0, 0x4($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C84F0u;
        goto label_7c84f0;
    }
    ctx->pc = 0x7C84E8u;
    {
        const bool branch_taken_0x7c84e8 = (GPR_S32(ctx, 16) > 0);
        ctx->pc = 0x7C84ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C84E8u;
        // 0x7c84ec: 0xacd00004  sw          $s0, 0x4($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c84e8) {
            ctx->pc = 0x7C850Cu;
            goto label_7c850c;
        }
    }
    ctx->pc = 0x7C84F0u;
label_7c84f0:
    // 0x7c84f0: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_7c84f4:
    if (ctx->pc == 0x7C84F4u) {
        ctx->pc = 0x7C84F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C84F0u;
        // 0x7c84f4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C84F8u;
        goto label_7c84f8;
    }
    ctx->pc = 0x7C84F0u;
    {
        const bool branch_taken_0x7c84f0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C84F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C84F0u;
        // 0x7c84f4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c84f0) {
            ctx->pc = 0x7C850Cu;
            goto label_7c850c;
        }
    }
    ctx->pc = 0x7C84F8u;
label_7c84f8:
    // 0x7c84f8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x7c84f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_7c84fc:
    // 0x7c84fc: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x7c84fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_7c8500:
    // 0x7c8500: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x7c8500u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_7c8504:
    // 0x7c8504: 0x60f809  jalr        $v1
label_7c8508:
    if (ctx->pc == 0x7C8508u) {
        ctx->pc = 0x7C8508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8504u;
        // 0x7c8508: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C850Cu;
        goto label_7c850c;
    }
    ctx->pc = 0x7C8504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7C850Cu);
        ctx->pc = 0x7C8508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8504u;
        // 0x7c8508: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C8504u, 0x7C850Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7C850Cu;
label_7c850c:
    // 0x7c850c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7c850cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7c8510:
    // 0x7c8510: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c8510u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7c8514:
    // 0x7c8514: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7c8514u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7c8518:
    // 0x7c8518: 0x3e00008  jr          $ra
label_7c851c:
    if (ctx->pc == 0x7C851Cu) {
        ctx->pc = 0x7C851Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8518u;
        // 0x7c851c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C8520u;
        goto label_7c8520;
    }
    ctx->pc = 0x7C8518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C851Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8518u;
        // 0x7c851c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C8518u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C8520u;
label_7c8520:
    // 0x7c8520: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7c8520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_7c8524:
    // 0x7c8524: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7c8524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_7c8528:
    // 0x7c8528: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7c8528u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7c852c:
    // 0x7c852c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7c852cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_7c8530:
    // 0x7c8530: 0xc1f2090  jal         func_7C8240
label_7c8534:
    if (ctx->pc == 0x7C8534u) {
        ctx->pc = 0x7C8534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8530u;
        // 0x7c8534: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C8538u;
        goto label_7c8538;
    }
    ctx->pc = 0x7C8530u;
    SET_GPR_U32(ctx, 31, 0x7C8538u);
    ctx->pc = 0x7C8534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C8530u;
    // 0x7c8534: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8240u, 0x7C8530u, 0x7C8538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C8538u;
label_7c8538:
    // 0x7c8538: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7c8538u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7c853c:
    // 0x7c853c: 0xc1f204e  jal         func_7C8138
label_7c8540:
    if (ctx->pc == 0x7C8540u) {
        ctx->pc = 0x7C8540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C853Cu;
        // 0x7c8540: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C8544u;
        goto label_7c8544;
    }
    ctx->pc = 0x7C853Cu;
    SET_GPR_U32(ctx, 31, 0x7C8544u);
    ctx->pc = 0x7C8540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C853Cu;
    // 0x7c8540: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8138u, 0x7C853Cu, 0x7C8544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C8544u;
label_7c8544:
    // 0x7c8544: 0xc1f207a  jal         func_7C81E8
label_7c8548:
    if (ctx->pc == 0x7C8548u) {
        ctx->pc = 0x7C8548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8544u;
        // 0x7c8548: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C854Cu;
        goto label_7c854c;
    }
    ctx->pc = 0x7C8544u;
    SET_GPR_U32(ctx, 31, 0x7C854Cu);
    ctx->pc = 0x7C8548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C8544u;
    // 0x7c8548: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C81E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C81E8u, 0x7C8544u, 0x7C854Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C854Cu;
label_7c854c:
    // 0x7c854c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7c854cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7c8550:
    // 0x7c8550: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
label_7c8554:
    if (ctx->pc == 0x7C8554u) {
        ctx->pc = 0x7C8554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8550u;
        // 0x7c8554: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C8558u;
        goto label_7c8558;
    }
    ctx->pc = 0x7C8550u;
    {
        const bool branch_taken_0x7c8550 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C8554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8550u;
        // 0x7c8554: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c8550) {
            ctx->pc = 0x7C8574u;
            goto label_7c8574;
        }
    }
    ctx->pc = 0x7C8558u;
label_7c8558:
    // 0x7c8558: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x7c8558u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7c855c:
    // 0x7c855c: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x7c855cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_7c8560:
    // 0x7c8560: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x7c8560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_7c8564:
    // 0x7c8564: 0x40f809  jalr        $v0
label_7c8568:
    if (ctx->pc == 0x7C8568u) {
        ctx->pc = 0x7C8568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8564u;
        // 0x7c8568: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C856Cu;
        goto label_7c856c;
    }
    ctx->pc = 0x7C8564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7C856Cu);
        ctx->pc = 0x7C8568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8564u;
        // 0x7c8568: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C8564u, 0x7C856Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7C856Cu;
label_7c856c:
    // 0x7c856c: 0x10000008  b           . + 4 + (0x8 << 2)
label_7c8570:
    if (ctx->pc == 0x7C8570u) {
        ctx->pc = 0x7C8570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C856Cu;
        // 0x7c8570: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C8574u;
        goto label_7c8574;
    }
    ctx->pc = 0x7C856Cu;
    {
        const bool branch_taken_0x7c856c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C8570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C856Cu;
        // 0x7c8570: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c856c) {
            ctx->pc = 0x7C8590u;
            goto label_7c8590;
        }
    }
    ctx->pc = 0x7C8574u;
label_7c8574:
    // 0x7c8574: 0xc1f2012  jal         func_7C8048
label_7c8578:
    if (ctx->pc == 0x7C8578u) {
        ctx->pc = 0x7C8578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8574u;
        // 0x7c8578: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C857Cu;
        goto label_7c857c;
    }
    ctx->pc = 0x7C8574u;
    SET_GPR_U32(ctx, 31, 0x7C857Cu);
    ctx->pc = 0x7C8578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C8574u;
    // 0x7c8578: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x7C8574u, 0x7C857Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C857Cu;
label_7c857c:
    // 0x7c857c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7c857cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7c8580:
    // 0x7c8580: 0xc1f209a  jal         func_7C8268
label_7c8584:
    if (ctx->pc == 0x7C8584u) {
        ctx->pc = 0x7C8584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8580u;
        // 0x7c8584: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C8588u;
        goto label_7c8588;
    }
    ctx->pc = 0x7C8580u;
    SET_GPR_U32(ctx, 31, 0x7C8588u);
    ctx->pc = 0x7C8584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C8580u;
    // 0x7c8584: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8268u;
    goto label_7c8268;
    ctx->pc = 0x7C8588u;
label_7c8588:
    // 0x7c8588: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7c8588u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7c858c:
    // 0x7c858c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7c858cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7c8590:
    // 0x7c8590: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7c8590u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_7c8594:
    // 0x7c8594: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7c8594u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7c8598:
    // 0x7c8598: 0x3e00008  jr          $ra
label_7c859c:
    if (ctx->pc == 0x7C859Cu) {
        ctx->pc = 0x7C859Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8598u;
        // 0x7c859c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C85A0u;
        goto label_7c85a0;
    }
    ctx->pc = 0x7C8598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C859Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8598u;
        // 0x7c859c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C8598u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C85A0u;
label_7c85a0:
    // 0x7c85a0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x7c85a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_7c85a4:
    // 0x7c85a4: 0x0  nop
    ctx->pc = 0x7c85a4u;
    // NOP
label_7c85a8:
    // 0x7c85a8: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7c85a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
label_7c85ac:
    // 0x7c85ac: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7c85acu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7c85b0:
    // 0x7c85b0: 0x24420b58  addiu       $v0, $v0, 0xB58
    ctx->pc = 0x7c85b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2904));
label_7c85b4:
    // 0x7c85b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c85b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7c85b8:
    // 0x7c85b8: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x7c85b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_7c85bc:
    // 0x7c85bc: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_7c85c0:
    if (ctx->pc == 0x7C85C0u) {
        ctx->pc = 0x7C85C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C85BCu;
        // 0x7c85c0: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C85C4u;
        goto label_7c85c4;
    }
    ctx->pc = 0x7C85BCu;
    {
        const bool branch_taken_0x7c85bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C85C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C85BCu;
        // 0x7c85c0: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c85bc) {
            ctx->pc = 0x7C85CCu;
            goto label_7c85cc;
        }
    }
    ctx->pc = 0x7C85C4u;
label_7c85c4:
    // 0x7c85c4: 0xc1f203e  jal         func_7C80F8
label_7c85c8:
    if (ctx->pc == 0x7C85C8u) {
        ctx->pc = 0x7C85CCu;
        goto label_7c85cc;
    }
    ctx->pc = 0x7C85C4u;
    SET_GPR_U32(ctx, 31, 0x7C85CCu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x7C85C4u, 0x7C85CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C85CCu;
label_7c85cc:
    // 0x7c85cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c85ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7c85d0:
    // 0x7c85d0: 0x3e00008  jr          $ra
label_7c85d4:
    if (ctx->pc == 0x7C85D4u) {
        ctx->pc = 0x7C85D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C85D0u;
        // 0x7c85d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C85D8u;
        goto label_fallthrough_0x7c85d0;
    }
    ctx->pc = 0x7C85D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C85D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C85D0u;
        // 0x7c85d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C85D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7c85d0:
    ctx->pc = 0x7C85D8u;
}
