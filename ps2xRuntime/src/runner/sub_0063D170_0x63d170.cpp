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

// Function: sub_0063D170
// Address: 0x63d170 - 0x63d418
void sub_0063D170_0x63d170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0063D170_0x63d170");
#endif

    switch (ctx->pc) {
        case 0x63d1c4u: goto label_63d1c4;
        case 0x63d1e0u: goto label_63d1e0;
        case 0x63d200u: goto label_63d200;
        case 0x63d234u: goto label_63d234;
        case 0x63d250u: goto label_63d250;
        case 0x63d26cu: goto label_63d26c;
        case 0x63d2b8u: goto label_63d2b8;
        default: break;
    }

    ctx->pc = 0x63d170u;

    // 0x63d170: 0x27bdef70  addiu       $sp, $sp, -0x1090
    ctx->pc = 0x63d170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294963056));
    // 0x63d174: 0x7fb61020  sq          $s6, 0x1020($sp)
    ctx->pc = 0x63d174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4128), GPR_VEC(ctx, 22));
    // 0x63d178: 0x7fb21060  sq          $s2, 0x1060($sp)
    ctx->pc = 0x63d178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4192), GPR_VEC(ctx, 18));
    // 0x63d17c: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x63d17cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d180: 0x7fb31050  sq          $s3, 0x1050($sp)
    ctx->pc = 0x63d180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4176), GPR_VEC(ctx, 19));
    // 0x63d184: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x63d184u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d188: 0x7fb51030  sq          $s5, 0x1030($sp)
    ctx->pc = 0x63d188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4144), GPR_VEC(ctx, 21));
    // 0x63d18c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x63d18cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d190: 0x7fbe1000  sq          $fp, 0x1000($sp)
    ctx->pc = 0x63d190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4096), GPR_VEC(ctx, 30));
    // 0x63d194: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x63d194u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x63d198: 0x7fb01080  sq          $s0, 0x1080($sp)
    ctx->pc = 0x63d198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4224), GPR_VEC(ctx, 16));
    // 0x63d19c: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x63d19cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d1a0: 0x7fb11070  sq          $s1, 0x1070($sp)
    ctx->pc = 0x63d1a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4208), GPR_VEC(ctx, 17));
    // 0x63d1a4: 0x100f02d  daddu       $fp, $t0, $zero
    ctx->pc = 0x63d1a4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d1a8: 0x7fb41040  sq          $s4, 0x1040($sp)
    ctx->pc = 0x63d1a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4160), GPR_VEC(ctx, 20));
    // 0x63d1ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63d1acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d1b0: 0x7fb71010  sq          $s7, 0x1010($sp)
    ctx->pc = 0x63d1b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4112), GPR_VEC(ctx, 23));
    // 0x63d1b4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x63d1b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d1b8: 0xffbf0ff0  sd          $ra, 0xFF0($sp)
    ctx->pc = 0x63d1b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 4080), GPR_U64(ctx, 31));
    // 0x63d1bc: 0xc1fe832  jal         func_7FA0C8
    ctx->pc = 0x63D1BCu;
    SET_GPR_U32(ctx, 31, 0x63D1C4u);
    ctx->pc = 0x63D1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63D1BCu;
    // 0x63d1c0: 0x34c64750  ori         $a2, $a2, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA0C8u, 0x63D1BCu, 0x63D1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63D1C4u;
label_63d1c4:
    // 0x63d1c4: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x63d1c4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63d1c8: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x63d1c8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x63d1cc: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x63d1ccu;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x63d1d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63d1d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d1d4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x63d1d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d1d8: 0xc1fe832  jal         func_7FA0C8
    ctx->pc = 0x63D1D8u;
    SET_GPR_U32(ctx, 31, 0x63D1E0u);
    ctx->pc = 0x63D1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63D1D8u;
    // 0x63d1dc: 0x34c64754  ori         $a2, $a2, 0x4754 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18260);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA0C8u, 0x63D1D8u, 0x63D1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63D1E0u;
label_63d1e0:
    // 0x63d1e0: 0x240300fe  addiu       $v1, $zero, 0xFE
    ctx->pc = 0x63d1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x63d1e4: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x63d1e4u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x63d1e8: 0xafa30fe0  sw          $v1, 0xFE0($sp)
    ctx->pc = 0x63d1e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4064), GPR_U32(ctx, 3));
    // 0x63d1ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63d1ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d1f0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x63d1f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d1f4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x63d1f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d1f8: 0xc1fe7be  jal         func_7F9EF8
    ctx->pc = 0x63D1F8u;
    SET_GPR_U32(ctx, 31, 0x63D200u);
    ctx->pc = 0x63D1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63D1F8u;
    // 0x63d1fc: 0x27a70fe0  addiu       $a3, $sp, 0xFE0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 4064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9EF8u, 0x63D1F8u, 0x63D200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63D200u;
label_63d200:
    // 0x63d200: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x63d200u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d204: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x63d204u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d208: 0x290100b  movn        $v0, $s4, $s0
    ctx->pc = 0x63d208u;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 20));
    // 0x63d20c: 0x16e00073  bnez        $s7, . + 4 + (0x73 << 2)
    ctx->pc = 0x63D20Cu;
    {
        const bool branch_taken_0x63d20c = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x63D210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63D20Cu;
        // 0x63d210: 0x51a00a  movz        $s4, $v0, $s1 (Delay Slot)
        if (GPR_U64(ctx, 17) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63d20c) {
            ctx->pc = 0x63D3DCu;
            goto label_63d3dc;
        }
    }
    ctx->pc = 0x63D214u;
    // 0x63d214: 0x8fa40fe0  lw          $a0, 0xFE0($sp)
    ctx->pc = 0x63d214u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4064)));
    // 0x63d218: 0x3c100090  lui         $s0, 0x90
    ctx->pc = 0x63d218u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)144 << 16));
    // 0x63d21c: 0x26107630  addiu       $s0, $s0, 0x7630
    ctx->pc = 0x63d21cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 30256));
    // 0x63d220: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x63d220u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63d224: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x63d224u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x63d228: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x63d228u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d22c: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x63D22Cu;
    SET_GPR_U32(ctx, 31, 0x63D234u);
    ctx->pc = 0x63D230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63D22Cu;
    // 0x63d230: 0x42100  sll         $a0, $a0, 4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x63D22Cu, 0x63D234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63D234u;
label_63d234:
    // 0x63d234: 0x8fa40fe0  lw          $a0, 0xFE0($sp)
    ctx->pc = 0x63d234u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4064)));
    // 0x63d238: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x63d238u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d23c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x63d23cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63d240: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x63d240u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x63d244: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x63d244u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x63d248: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x63D248u;
    SET_GPR_U32(ctx, 31, 0x63D250u);
    ctx->pc = 0x63D24Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63D248u;
    // 0x63d24c: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x63D248u, 0x63D250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63D250u;
label_63d250:
    // 0x63d250: 0x8fa40fe0  lw          $a0, 0xFE0($sp)
    ctx->pc = 0x63d250u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4064)));
    // 0x63d254: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x63d254u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d258: 0xaec20000  sw          $v0, 0x0($s6)
    ctx->pc = 0x63d258u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
    // 0x63d25c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x63d25cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63d260: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x63d260u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x63d264: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x63D264u;
    SET_GPR_U32(ctx, 31, 0x63D26Cu);
    ctx->pc = 0x63D268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63D264u;
    // 0x63d268: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x63D264u, 0x63D26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63D26Cu;
label_63d26c:
    // 0x63d26c: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x63d26cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
    // 0x63d270: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x63d270u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x63d274: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x63d274u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x63d278: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x63d278u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x63d27c: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x63d27cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
    // 0x63d280: 0x8fa20fe0  lw          $v0, 0xFE0($sp)
    ctx->pc = 0x63d280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4064)));
    // 0x63d284: 0x2e2102b  sltu        $v0, $s7, $v0
    ctx->pc = 0x63d284u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x63d288: 0x10400049  beqz        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x63D288u;
    {
        const bool branch_taken_0x63d288 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63D28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63D288u;
        // 0x63d28c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63d288) {
            ctx->pc = 0x63D3B0u;
            goto label_63d3b0;
        }
    }
    ctx->pc = 0x63D290u;
    // 0x63d290: 0x3c0a4449  lui         $t2, 0x4449
    ctx->pc = 0x63d290u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)17481 << 16));
    // 0x63d294: 0x3c094449  lui         $t1, 0x4449
    ctx->pc = 0x63d294u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)17481 << 16));
    // 0x63d298: 0x27ac0008  addiu       $t4, $sp, 0x8
    ctx->pc = 0x63d298u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x63d29c: 0x354a4750  ori         $t2, $t2, 0x4750
    ctx->pc = 0x63d29cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)18256);
    // 0x63d2a0: 0x35294754  ori         $t1, $t1, 0x4754
    ctx->pc = 0x63d2a0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)18260);
    // 0x63d2a4: 0x240e0002  addiu       $t6, $zero, 0x2
    ctx->pc = 0x63d2a4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x63d2a8: 0x240d0003  addiu       $t5, $zero, 0x3
    ctx->pc = 0x63d2a8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x63d2ac: 0x27a8000c  addiu       $t0, $sp, 0xC
    ctx->pc = 0x63d2acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x63d2b0: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x63d2b0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63d2b4: 0x71100  sll         $v0, $a3, 4
    ctx->pc = 0x63d2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
label_63d2b8:
    // 0x63d2b8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x63d2b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d2bc: 0x1822821  addu        $a1, $t4, $v0
    ctx->pc = 0x63d2bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 2)));
    // 0x63d2c0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x63d2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x63d2c4: 0x504a0003  beql        $v0, $t2, . + 4 + (0x3 << 2)
    ctx->pc = 0x63D2C4u;
    {
        const bool branch_taken_0x63d2c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 10));
        if (branch_taken_0x63d2c4) {
            ctx->pc = 0x63D2C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63D2C4u;
            // 0x63d2c8: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63D2D4u;
            goto label_63d2d4;
        }
    }
    ctx->pc = 0x63D2CCu;
    // 0x63d2cc: 0x14490006  bne         $v0, $t1, . + 4 + (0x6 << 2)
    ctx->pc = 0x63D2CCu;
    {
        const bool branch_taken_0x63d2cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 9));
        ctx->pc = 0x63D2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63D2CCu;
        // 0x63d2d0: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63d2cc) {
            ctx->pc = 0x63D2E8u;
            goto label_63d2e8;
        }
    }
    ctx->pc = 0x63D2D4u;
label_63d2d4:
    // 0x63d2d4: 0xac530004  sw          $s3, 0x4($v0)
    ctx->pc = 0x63d2d4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 19));
    // 0x63d2d8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x63d2d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x63d2dc: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x63d2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x63d2e0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x63D2E0u;
    {
        const bool branch_taken_0x63d2e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63D2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63D2E0u;
        // 0x63d2e4: 0xac430008  sw          $v1, 0x8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63d2e0) {
            ctx->pc = 0x63D30Cu;
            goto label_63d30c;
        }
    }
    ctx->pc = 0x63D2E8u;
label_63d2e8:
    // 0x63d2e8: 0x142100  sll         $a0, $s4, 4
    ctx->pc = 0x63d2e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x63d2ec: 0x26830001  addiu       $v1, $s4, 0x1
    ctx->pc = 0x63d2ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x63d2f0: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x63d2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x63d2f4: 0x307400ff  andi        $s4, $v1, 0xFF
    ctx->pc = 0x63d2f4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x63d2f8: 0xac530004  sw          $s3, 0x4($v0)
    ctx->pc = 0x63d2f8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 19));
    // 0x63d2fc: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x63d2fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x63d300: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x63d300u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x63d304: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x63d304u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x63d308: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x63d308u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
label_63d30c:
    // 0x63d30c: 0x3a61021  addu        $v0, $sp, $a2
    ctx->pc = 0x63d30cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 6)));
    // 0x63d310: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x63d310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x63d314: 0x504e0005  beql        $v0, $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x63D314u;
    {
        const bool branch_taken_0x63d314 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 14));
        if (branch_taken_0x63d314) {
            ctx->pc = 0x63D318u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63D314u;
            // 0x63d318: 0x1063021  addu        $a2, $t0, $a2 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63D32Cu;
            goto label_63d32c;
        }
    }
    ctx->pc = 0x63D31Cu;
    // 0x63d31c: 0x104d0013  beq         $v0, $t5, . + 4 + (0x13 << 2)
    ctx->pc = 0x63D31Cu;
    {
        const bool branch_taken_0x63d31c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 13));
        ctx->pc = 0x63D320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63D31Cu;
        // 0x63d320: 0x24e30001  addiu       $v1, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63d31c) {
            ctx->pc = 0x63D36Cu;
            goto label_63d36c;
        }
    }
    ctx->pc = 0x63D324u;
    // 0x63d324: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x63D324u;
    {
        const bool branch_taken_0x63d324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63D328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63D324u;
        // 0x63d328: 0x8fa20fe0  lw          $v0, 0xFE0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4064)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63d324) {
            ctx->pc = 0x63D3A0u;
            goto label_63d3a0;
        }
    }
    ctx->pc = 0x63D32Cu;
label_63d32c:
    // 0x63d32c: 0x8ec40000  lw          $a0, 0x0($s6)
    ctx->pc = 0x63d32cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x63d330: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x63d330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x63d334: 0x72880  sll         $a1, $a3, 2
    ctx->pc = 0x63d334u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x63d338: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x63d338u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x63d33c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x63d33cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x63d340: 0x4b1004  sllv        $v0, $t3, $v0
    ctx->pc = 0x63d340u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 11), GPR_U32(ctx, 2) & 0x1F));
    // 0x63d344: 0x21023  negu        $v0, $v0
    ctx->pc = 0x63d344u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x63d348: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x63d348u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x63d34c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x63d34cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x63d350: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x63d350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x63d354: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x63d354u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x63d358: 0x6b1804  sllv        $v1, $t3, $v1
    ctx->pc = 0x63d358u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 11), GPR_U32(ctx, 3) & 0x1F));
    // 0x63d35c: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x63d35cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x63d360: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x63d360u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x63d364: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x63D364u;
    {
        const bool branch_taken_0x63d364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63D368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63D364u;
        // 0x63d368: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63d364) {
            ctx->pc = 0x63D398u;
            goto label_63d398;
        }
    }
    ctx->pc = 0x63D36Cu;
label_63d36c:
    // 0x63d36c: 0x8ec30000  lw          $v1, 0x0($s6)
    ctx->pc = 0x63d36cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x63d370: 0x72080  sll         $a0, $a3, 2
    ctx->pc = 0x63d370u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x63d374: 0x1062821  addu        $a1, $t0, $a2
    ctx->pc = 0x63d374u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x63d378: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x63d378u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x63d37c: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x63d37cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x63d380: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x63d380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x63d384: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x63d384u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x63d388: 0x4b1004  sllv        $v0, $t3, $v0
    ctx->pc = 0x63d388u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 11), GPR_U32(ctx, 2) & 0x1F));
    // 0x63d38c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x63d38cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x63d390: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x63d390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x63d394: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x63d394u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_63d398:
    // 0x63d398: 0x24e30001  addiu       $v1, $a3, 0x1
    ctx->pc = 0x63d398u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x63d39c: 0x8fa20fe0  lw          $v0, 0xFE0($sp)
    ctx->pc = 0x63d39cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4064)));
label_63d3a0:
    // 0x63d3a0: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x63d3a0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x63d3a4: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x63d3a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x63d3a8: 0x1440ffc3  bnez        $v0, . + 4 + (-0x3D << 2)
    ctx->pc = 0x63D3A8u;
    {
        const bool branch_taken_0x63d3a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x63D3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63D3A8u;
        // 0x63d3ac: 0x71100  sll         $v0, $a3, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63d3a8) {
            ctx->pc = 0x63D2B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63d2b8;
        }
    }
    ctx->pc = 0x63D3B0u;
label_63d3b0:
    // 0x63d3b0: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x63d3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x63d3b4: 0x141900  sll         $v1, $s4, 4
    ctx->pc = 0x63d3b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x63d3b8: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x63d3b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x63d3bc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x63d3bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x63d3c0: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x63d3c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x63d3c4: 0xac640004  sw          $a0, 0x4($v1)
    ctx->pc = 0x63d3c4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 4));
    // 0x63d3c8: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x63d3c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x63d3cc: 0x16e00003  bnez        $s7, . + 4 + (0x3 << 2)
    ctx->pc = 0x63D3CCu;
    {
        const bool branch_taken_0x63d3cc = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x63D3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63D3CCu;
        // 0x63d3d0: 0xac640008  sw          $a0, 0x8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63d3cc) {
            ctx->pc = 0x63D3DCu;
            goto label_63d3dc;
        }
    }
    ctx->pc = 0x63D3D4u;
    // 0x63d3d4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x63D3D4u;
    {
        const bool branch_taken_0x63d3d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63D3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63D3D4u;
        // 0x63d3d8: 0xa3d40000  sb          $s4, 0x0($fp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 30), 0), (uint8_t)GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63d3d4) {
            ctx->pc = 0x63D3E0u;
            goto label_63d3e0;
        }
    }
    ctx->pc = 0x63D3DCu;
label_63d3dc:
    // 0x63d3dc: 0xa3c00000  sb          $zero, 0x0($fp)
    ctx->pc = 0x63d3dcu;
    WRITE8(ADD32(GPR_U32(ctx, 30), 0), (uint8_t)GPR_U32(ctx, 0));
label_63d3e0:
    // 0x63d3e0: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x63d3e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d3e4: 0x7bb01080  lq          $s0, 0x1080($sp)
    ctx->pc = 0x63d3e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 4224)));
    // 0x63d3e8: 0x7bb11070  lq          $s1, 0x1070($sp)
    ctx->pc = 0x63d3e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 4208)));
    // 0x63d3ec: 0x7bb21060  lq          $s2, 0x1060($sp)
    ctx->pc = 0x63d3ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 4192)));
    // 0x63d3f0: 0x7bb31050  lq          $s3, 0x1050($sp)
    ctx->pc = 0x63d3f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 4176)));
    // 0x63d3f4: 0x7bb41040  lq          $s4, 0x1040($sp)
    ctx->pc = 0x63d3f4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 4160)));
    // 0x63d3f8: 0x7bb51030  lq          $s5, 0x1030($sp)
    ctx->pc = 0x63d3f8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 4144)));
    // 0x63d3fc: 0x7bb61020  lq          $s6, 0x1020($sp)
    ctx->pc = 0x63d3fcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 4128)));
    // 0x63d400: 0x7bb71010  lq          $s7, 0x1010($sp)
    ctx->pc = 0x63d400u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 4112)));
    // 0x63d404: 0x7bbe1000  lq          $fp, 0x1000($sp)
    ctx->pc = 0x63d404u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 4096)));
    // 0x63d408: 0xdfbf0ff0  ld          $ra, 0xFF0($sp)
    ctx->pc = 0x63d408u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 4080)));
    // 0x63d40c: 0x3e00008  jr          $ra
    ctx->pc = 0x63D40Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63D410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63D40Cu;
        // 0x63d410: 0x27bd1090  addiu       $sp, $sp, 0x1090 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63D40Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63D414u;
    // 0x63d414: 0x0  nop
    ctx->pc = 0x63d414u;
    // NOP
}
