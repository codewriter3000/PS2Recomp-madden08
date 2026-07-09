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

// Function: sub_00687430
// Address: 0x687430 - 0x6875b8
void sub_00687430_0x687430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00687430_0x687430");
#endif

    switch (ctx->pc) {
        case 0x68745cu: goto label_68745c;
        case 0x687468u: goto label_687468;
        case 0x6874d4u: goto label_6874d4;
        case 0x6874f8u: goto label_6874f8;
        case 0x687504u: goto label_687504;
        case 0x687510u: goto label_687510;
        case 0x687574u: goto label_687574;
        case 0x687598u: goto label_687598;
        default: break;
    }

    ctx->pc = 0x687430u;

    // 0x687430: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x687430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x687434: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x687434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x687438: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x687438u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x68743c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x68743cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x687440: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x687440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687444: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x687444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x687448: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x687448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x68744c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x68744cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x687450: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x687450u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x687454: 0xc1bd422  jal         func_6F5088
    ctx->pc = 0x687454u;
    SET_GPR_U32(ctx, 31, 0x68745Cu);
    ctx->pc = 0x687458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x687454u;
    // 0x687458: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F5088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5088u, 0x687454u, 0x68745Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68745Cu;
label_68745c:
    // 0x68745c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x68745cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687460: 0xc1bd3b6  jal         func_6F4ED8
    ctx->pc = 0x687460u;
    SET_GPR_U32(ctx, 31, 0x687468u);
    ctx->pc = 0x687464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x687460u;
    // 0x687464: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4ED8u, 0x687460u, 0x687468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x687468u;
label_687468:
    // 0x687468: 0x2404007c  addiu       $a0, $zero, 0x7C
    ctx->pc = 0x687468u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x68746c: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x68746cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x687470: 0x2242018  mult        $a0, $s1, $a0
    ctx->pc = 0x687470u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x687474: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x687474u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687478: 0x2463b4d0  addiu       $v1, $v1, -0x4B30
    ctx->pc = 0x687478u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294948048));
    // 0x68747c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x68747cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687480: 0x205102a  slt         $v0, $s0, $a1
    ctx->pc = 0x687480u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x687484: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x687484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x687488: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x687488u;
    {
        const bool branch_taken_0x687488 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x68748Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687488u;
        // 0x68748c: 0xac70001c  sw          $s0, 0x1C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687488) {
            ctx->pc = 0x6874DCu;
            goto label_6874dc;
        }
    }
    ctx->pc = 0x687490u;
    // 0x687490: 0x24070054  addiu       $a3, $zero, 0x54
    ctx->pc = 0x687490u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x687494: 0x2054023  subu        $t0, $s0, $a1
    ctx->pc = 0x687494u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x687498: 0x2273818  mult        $a3, $s1, $a3
    ctx->pc = 0x687498u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x68749c: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x68749cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x6874a0: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x6874a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x6874a4: 0x1024018  mult        $t0, $t0, $v0
    ctx->pc = 0x6874a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x6874a8: 0x24633058  addiu       $v1, $v1, 0x3058
    ctx->pc = 0x6874a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12376));
    // 0x6874ac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6874acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6874b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6874b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6874b4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6874b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6874b8: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x6874b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x6874bc: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x6874bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x6874c0: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x6874c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x6874c4: 0x8c490008  lw          $t1, 0x8($v0)
    ctx->pc = 0x6874c4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6874c8: 0x9047002c  lbu         $a3, 0x2C($v0)
    ctx->pc = 0x6874c8u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x6874cc: 0xc1bd44a  jal         func_6F5128
    ctx->pc = 0x6874CCu;
    SET_GPR_U32(ctx, 31, 0x6874D4u);
    ctx->pc = 0x6874D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6874CCu;
    // 0x6874d0: 0x8c480000  lw          $t0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F5128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5128u, 0x6874CCu, 0x6874D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6874D4u;
label_6874d4:
    // 0x6874d4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6874D4u;
    {
        const bool branch_taken_0x6874d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6874D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6874D4u;
        // 0x6874d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6874d4) {
            ctx->pc = 0x6874FCu;
            goto label_6874fc;
        }
    }
    ctx->pc = 0x6874DCu;
label_6874dc:
    // 0x6874dc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6874dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6874e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6874e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6874e4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6874e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6874e8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6874e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6874ec: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x6874ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6874f0: 0xc1bd44a  jal         func_6F5128
    ctx->pc = 0x6874F0u;
    SET_GPR_U32(ctx, 31, 0x6874F8u);
    ctx->pc = 0x6874F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6874F0u;
    // 0x6874f4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F5128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5128u, 0x6874F0u, 0x6874F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6874F8u;
label_6874f8:
    // 0x6874f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6874f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6874fc:
    // 0x6874fc: 0xc1bd422  jal         func_6F5088
    ctx->pc = 0x6874FCu;
    SET_GPR_U32(ctx, 31, 0x687504u);
    ctx->pc = 0x687500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6874FCu;
    // 0x687500: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F5088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5088u, 0x6874FCu, 0x687504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x687504u;
label_687504:
    // 0x687504: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x687504u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687508: 0xc1bd3b6  jal         func_6F4ED8
    ctx->pc = 0x687508u;
    SET_GPR_U32(ctx, 31, 0x687510u);
    ctx->pc = 0x68750Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x687508u;
    // 0x68750c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4ED8u, 0x687508u, 0x687510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x687510u;
label_687510:
    // 0x687510: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x687510u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x687514: 0x2664b4d0  addiu       $a0, $s3, -0x4B30
    ctx->pc = 0x687514u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4294948048));
    // 0x687518: 0x2231818  mult        $v1, $s1, $v1
    ctx->pc = 0x687518u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x68751c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x68751cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687520: 0x205102a  slt         $v0, $s0, $a1
    ctx->pc = 0x687520u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x687524: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x687524u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x687528: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x687528u;
    {
        const bool branch_taken_0x687528 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x68752Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687528u;
        // 0x68752c: 0xac900020  sw          $s0, 0x20($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687528) {
            ctx->pc = 0x68757Cu;
            goto label_68757c;
        }
    }
    ctx->pc = 0x687530u;
    // 0x687530: 0x24070054  addiu       $a3, $zero, 0x54
    ctx->pc = 0x687530u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x687534: 0x2054023  subu        $t0, $s0, $a1
    ctx->pc = 0x687534u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x687538: 0x2273818  mult        $a3, $s1, $a3
    ctx->pc = 0x687538u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x68753c: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x68753cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x687540: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x687540u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x687544: 0x1024018  mult        $t0, $t0, $v0
    ctx->pc = 0x687544u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x687548: 0x24633058  addiu       $v1, $v1, 0x3058
    ctx->pc = 0x687548u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12376));
    // 0x68754c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x68754cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687550: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x687550u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687554: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x687554u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687558: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x687558u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x68755c: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x68755cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x687560: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x687560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x687564: 0x8c490008  lw          $t1, 0x8($v0)
    ctx->pc = 0x687564u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x687568: 0x9047002c  lbu         $a3, 0x2C($v0)
    ctx->pc = 0x687568u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x68756c: 0xc1bd44a  jal         func_6F5128
    ctx->pc = 0x68756Cu;
    SET_GPR_U32(ctx, 31, 0x687574u);
    ctx->pc = 0x687570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68756Cu;
    // 0x687570: 0x8c480000  lw          $t0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F5128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5128u, 0x68756Cu, 0x687574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x687574u;
label_687574:
    // 0x687574: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x687574u;
    {
        const bool branch_taken_0x687574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x687578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687574u;
        // 0x687578: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687574) {
            ctx->pc = 0x68759Cu;
            goto label_68759c;
        }
    }
    ctx->pc = 0x68757Cu;
label_68757c:
    // 0x68757c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x68757cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687580: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x687580u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687584: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x687584u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687588: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x687588u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68758c: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x68758cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x687590: 0xc1bd44a  jal         func_6F5128
    ctx->pc = 0x687590u;
    SET_GPR_U32(ctx, 31, 0x687598u);
    ctx->pc = 0x687594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x687590u;
    // 0x687594: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F5128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5128u, 0x687590u, 0x687598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x687598u;
label_687598:
    // 0x687598: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x687598u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_68759c:
    // 0x68759c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x68759cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6875a0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6875a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6875a4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6875a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6875a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6875a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6875ac: 0x3e00008  jr          $ra
    ctx->pc = 0x6875ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6875B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6875ACu;
        // 0x6875b0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6875ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6875B4u;
    // 0x6875b4: 0x0  nop
    ctx->pc = 0x6875b4u;
    // NOP
}
