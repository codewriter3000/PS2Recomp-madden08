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

// Function: FUN_003cd188
// Address: 0x3cd188 - 0x3cd2d4
void FUN_003cd188_0x3cd188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003cd188_0x3cd188");
#endif

    switch (ctx->pc) {
        case 0x3cd1c0u: goto label_3cd1c0;
        case 0x3cd1c8u: goto label_3cd1c8;
        case 0x3cd1d0u: goto label_3cd1d0;
        case 0x3cd1e4u: goto label_3cd1e4;
        case 0x3cd1f4u: goto label_3cd1f4;
        case 0x3cd204u: goto label_3cd204;
        case 0x3cd218u: goto label_3cd218;
        case 0x3cd224u: goto label_3cd224;
        case 0x3cd230u: goto label_3cd230;
        case 0x3cd238u: goto label_3cd238;
        case 0x3cd244u: goto label_3cd244;
        case 0x3cd24cu: goto label_3cd24c;
        case 0x3cd260u: goto label_3cd260;
        case 0x3cd26cu: goto label_3cd26c;
        case 0x3cd274u: goto label_3cd274;
        case 0x3cd284u: goto label_3cd284;
        case 0x3cd290u: goto label_3cd290;
        case 0x3cd29cu: goto label_3cd29c;
        default: break;
    }

    ctx->pc = 0x3cd188u;

    // 0x3cd188: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x3cd188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x3cd18c: 0x8f824b38  lw          $v0, 0x4B38($gp)
    ctx->pc = 0x3cd18cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19256)));
    // 0x3cd190: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x3cd190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x3cd194: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x3cd194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x3cd198: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x3cd198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x3cd19c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x3cd19cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x3cd1a0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x3cd1a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x3cd1a4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x3cd1a4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cd1a8: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x3cd1a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x3cd1ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cd1acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3cd1b0: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x3cd1b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x3cd1b4: 0x8c56000c  lw          $s6, 0xC($v0)
    ctx->pc = 0x3cd1b4u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x3cd1b8: 0xc0f3226  jal         func_3CC898
    ctx->pc = 0x3CD1B8u;
    SET_GPR_U32(ctx, 31, 0x3CD1C0u);
    ctx->pc = 0x3CD1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD1B8u;
    // 0x3cd1bc: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CC898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CC898u, 0x3CD1B8u, 0x3CD1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD1C0u;
label_3cd1c0:
    // 0x3cd1c0: 0xc117a02  jal         func_45E808
    ctx->pc = 0x3CD1C0u;
    SET_GPR_U32(ctx, 31, 0x3CD1C8u);
    ctx->pc = 0x3CD1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD1C0u;
    // 0x3cd1c4: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3CD1C0u, 0x3CD1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD1C8u;
label_3cd1c8:
    // 0x3cd1c8: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3CD1C8u;
    SET_GPR_U32(ctx, 31, 0x3CD1D0u);
    ctx->pc = 0x3CD1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD1C8u;
    // 0x3cd1cc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3CD1C8u, 0x3CD1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD1D0u;
label_3cd1d0:
    // 0x3cd1d0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3cd1d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cd1d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cd1d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cd1d8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3cd1d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cd1dc: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3CD1DCu;
    SET_GPR_U32(ctx, 31, 0x3CD1E4u);
    ctx->pc = 0x3CD1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD1DCu;
    // 0x3cd1e0: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3CD1DCu, 0x3CD1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD1E4u;
label_3cd1e4:
    // 0x3cd1e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3cd1e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cd1e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3cd1e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cd1ec: 0xc115cd0  jal         func_457340
    ctx->pc = 0x3CD1ECu;
    SET_GPR_U32(ctx, 31, 0x3CD1F4u);
    ctx->pc = 0x3CD1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD1ECu;
    // 0x3cd1f0: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3CD1ECu, 0x3CD1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD1F4u;
label_3cd1f4:
    // 0x3cd1f4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3cd1f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x3cd1f8: 0x24635a08  addiu       $v1, $v1, 0x5A08
    ctx->pc = 0x3cd1f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23048));
    // 0x3cd1fc: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3CD1FCu;
    SET_GPR_U32(ctx, 31, 0x3CD204u);
    ctx->pc = 0x3CD200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD1FCu;
    // 0x3cd200: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3CD1FCu, 0x3CD204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD204u;
label_3cd204:
    // 0x3cd204: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3cd204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cd208: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3cd208u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cd20c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x3cd20cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cd210: 0xc116ece  jal         func_45BB38
    ctx->pc = 0x3CD210u;
    SET_GPR_U32(ctx, 31, 0x3CD218u);
    ctx->pc = 0x3CD214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD210u;
    // 0x3cd214: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x3CD210u, 0x3CD218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD218u;
label_3cd218:
    // 0x3cd218: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3cd218u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cd21c: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x3CD21Cu;
    SET_GPR_U32(ctx, 31, 0x3CD224u);
    ctx->pc = 0x3CD220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD21Cu;
    // 0x3cd220: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3CD21Cu, 0x3CD224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD224u;
label_3cd224:
    // 0x3cd224: 0x12a00020  beqz        $s5, . + 4 + (0x20 << 2)
    ctx->pc = 0x3CD224u;
    {
        const bool branch_taken_0x3cd224 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CD228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD224u;
        // 0x3cd228: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cd224) {
            ctx->pc = 0x3CD2A8u;
            goto label_3cd2a8;
        }
    }
    ctx->pc = 0x3CD22Cu;
    // 0x3cd22c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3cd22cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3cd230:
    // 0x3cd230: 0xc0f31a4  jal         func_3CC690
    ctx->pc = 0x3CD230u;
    SET_GPR_U32(ctx, 31, 0x3CD238u);
    ctx->pc = 0x3CD234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD230u;
    // 0x3cd234: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CC690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CC690u, 0x3CD230u, 0x3CD238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD238u;
label_3cd238:
    // 0x3cd238: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x3cd238u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x3cd23c: 0xc117a02  jal         func_45E808
    ctx->pc = 0x3CD23Cu;
    SET_GPR_U32(ctx, 31, 0x3CD244u);
    ctx->pc = 0x3CD240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD23Cu;
    // 0x3cd240: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3CD23Cu, 0x3CD244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD244u;
label_3cd244:
    // 0x3cd244: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3CD244u;
    SET_GPR_U32(ctx, 31, 0x3CD24Cu);
    ctx->pc = 0x3CD248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD244u;
    // 0x3cd248: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3CD244u, 0x3CD24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD24Cu;
label_3cd24c:
    // 0x3cd24c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3cd24cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cd250: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cd250u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cd254: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3cd254u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cd258: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3CD258u;
    SET_GPR_U32(ctx, 31, 0x3CD260u);
    ctx->pc = 0x3CD25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD258u;
    // 0x3cd25c: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3CD258u, 0x3CD260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD260u;
label_3cd260:
    // 0x3cd260: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3cd260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cd264: 0xc0f371c  jal         func_3CDC70
    ctx->pc = 0x3CD264u;
    SET_GPR_U32(ctx, 31, 0x3CD26Cu);
    ctx->pc = 0x3CD268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD264u;
    // 0x3cd268: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CDC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CDC70u, 0x3CD264u, 0x3CD26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD26Cu;
label_3cd26c:
    // 0x3cd26c: 0xc117194  jal         func_45C650
    ctx->pc = 0x3CD26Cu;
    SET_GPR_U32(ctx, 31, 0x3CD274u);
    ctx->pc = 0x3CD270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD26Cu;
    // 0x3cd270: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C650u, 0x3CD26Cu, 0x3CD274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD274u;
label_3cd274:
    // 0x3cd274: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3cd274u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cd278: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3cd278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cd27c: 0xc117ac4  jal         func_45EB10
    ctx->pc = 0x3CD27Cu;
    SET_GPR_U32(ctx, 31, 0x3CD284u);
    ctx->pc = 0x3CD280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD27Cu;
    // 0x3cd280: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EB10u, 0x3CD27Cu, 0x3CD284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD284u;
label_3cd284:
    // 0x3cd284: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3cd284u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cd288: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x3CD288u;
    SET_GPR_U32(ctx, 31, 0x3CD290u);
    ctx->pc = 0x3CD28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD288u;
    // 0x3cd28c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3CD288u, 0x3CD290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD290u;
label_3cd290:
    // 0x3cd290: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3cd290u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cd294: 0xc116f22  jal         func_45BC88
    ctx->pc = 0x3CD294u;
    SET_GPR_U32(ctx, 31, 0x3CD29Cu);
    ctx->pc = 0x3CD298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD294u;
    // 0x3cd298: 0x26840008  addiu       $a0, $s4, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x3CD294u, 0x3CD29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD29Cu;
label_3cd29c:
    // 0x3cd29c: 0x275102b  sltu        $v0, $s3, $s5
    ctx->pc = 0x3cd29cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x3cd2a0: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x3CD2A0u;
    {
        const bool branch_taken_0x3cd2a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CD2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD2A0u;
        // 0x3cd2a4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cd2a0) {
            ctx->pc = 0x3CD230u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3cd230;
        }
    }
    ctx->pc = 0x3CD2A8u;
label_3cd2a8:
    // 0x3cd2a8: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x3cd2a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cd2ac: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x3cd2acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3cd2b0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x3cd2b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3cd2b4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x3cd2b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3cd2b8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x3cd2b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3cd2bc: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x3cd2bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3cd2c0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x3cd2c0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3cd2c4: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x3cd2c4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3cd2c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cd2c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3cd2cc: 0x3e00008  jr          $ra
    ctx->pc = 0x3CD2CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CD2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD2CCu;
        // 0x3cd2d0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CD2CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CD2D4u;
}
