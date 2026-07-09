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

// Function: sub_0032D1B0
// Address: 0x32d1b0 - 0x32d388
void sub_0032D1B0_0x32d1b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032D1B0_0x32d1b0");
#endif

    switch (ctx->pc) {
        case 0x32d1e8u: goto label_32d1e8;
        case 0x32d1fcu: goto label_32d1fc;
        case 0x32d218u: goto label_32d218;
        case 0x32d234u: goto label_32d234;
        case 0x32d248u: goto label_32d248;
        case 0x32d280u: goto label_32d280;
        case 0x32d290u: goto label_32d290;
        case 0x32d2a8u: goto label_32d2a8;
        case 0x32d2c0u: goto label_32d2c0;
        case 0x32d2e4u: goto label_32d2e4;
        case 0x32d318u: goto label_32d318;
        case 0x32d320u: goto label_32d320;
        case 0x32d340u: goto label_32d340;
        case 0x32d35cu: goto label_32d35c;
        default: break;
    }

    ctx->pc = 0x32d1b0u;

    // 0x32d1b0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x32d1b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x32d1b4: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x32d1b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x32d1b8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x32d1b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x32d1bc: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x32d1bcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d1c0: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x32d1c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x32d1c4: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x32d1c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x32d1c8: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x32d1c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x32d1cc: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x32d1ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x32d1d0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x32d1d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x32d1d4: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x32d1d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x32d1d8: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x32d1d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x32d1dc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x32d1dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x32d1e0: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x32D1E0u;
    SET_GPR_U32(ctx, 31, 0x32D1E8u);
    ctx->pc = 0x32D1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D1E0u;
    // 0x32d1e4: 0x2484d130  addiu       $a0, $a0, -0x2ED0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x32D1E0u, 0x32D1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D1E8u;
label_32d1e8:
    // 0x32d1e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x32d1e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d1ec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x32d1ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d1f0: 0xae820008  sw          $v0, 0x8($s4)
    ctx->pc = 0x32d1f0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 2));
    // 0x32d1f4: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x32D1F4u;
    SET_GPR_U32(ctx, 31, 0x32D1FCu);
    ctx->pc = 0x32D1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D1F4u;
    // 0x32d1f8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x32D1F4u, 0x32D1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D1FCu;
label_32d1fc:
    // 0x32d1fc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x32d1fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d200: 0x12600056  beqz        $s3, . + 4 + (0x56 << 2)
    ctx->pc = 0x32D200u;
    {
        const bool branch_taken_0x32d200 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x32D204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D200u;
        // 0x32d204: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32d200) {
            ctx->pc = 0x32D35Cu;
            goto label_32d35c;
        }
    }
    ctx->pc = 0x32D208u;
    // 0x32d208: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x32d208u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d20c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x32d20cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x32d210: 0xc1f1e60  jal         func_7C7980
    ctx->pc = 0x32D210u;
    SET_GPR_U32(ctx, 31, 0x32D218u);
    ctx->pc = 0x32D214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D210u;
    // 0x32d214: 0x26730002  addiu       $s3, $s3, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7980u, 0x32D210u, 0x32D218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D218u;
label_32d218:
    // 0x32d218: 0x96820000  lhu         $v0, 0x0($s4)
    ctx->pc = 0x32d218u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x32d21c: 0x1040004c  beqz        $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x32D21Cu;
    {
        const bool branch_taken_0x32d21c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32D220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D21Cu;
        // 0x32d220: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32d21c) {
            ctx->pc = 0x32D350u;
            goto label_32d350;
        }
    }
    ctx->pc = 0x32D224u;
    // 0x32d224: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x32d224u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x32d228: 0x2042018  mult        $a0, $s0, $a0
    ctx->pc = 0x32d228u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x32d22c: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x32D22Cu;
    SET_GPR_U32(ctx, 31, 0x32D234u);
    ctx->pc = 0x32D230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D22Cu;
    // 0x32d230: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x32D22Cu, 0x32D234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D234u;
label_32d234:
    // 0x32d234: 0x2604ffff  addiu       $a0, $s0, -0x1
    ctx->pc = 0x32d234u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x32d238: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x32D238u;
    {
        const bool branch_taken_0x32d238 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x32D23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D238u;
        // 0x32d23c: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32d238) {
            ctx->pc = 0x32D264u;
            goto label_32d264;
        }
    }
    ctx->pc = 0x32D240u;
    // 0x32d240: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x32d240u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x32d244: 0x0  nop
    ctx->pc = 0x32d244u;
    // NOP
label_32d248:
    // 0x32d248: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x32d248u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x32d24c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x32d24cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x32d250: 0x0  nop
    ctx->pc = 0x32d250u;
    // NOP
    // 0x32d254: 0x0  nop
    ctx->pc = 0x32d254u;
    // NOP
    // 0x32d258: 0x0  nop
    ctx->pc = 0x32d258u;
    // NOP
    // 0x32d25c: 0x1485fffa  bne         $a0, $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x32D25Cu;
    {
        const bool branch_taken_0x32d25c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x32D260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D25Cu;
        // 0x32d260: 0x2463000c  addiu       $v1, $v1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32d25c) {
            ctx->pc = 0x32D248u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_32d248;
        }
    }
    ctx->pc = 0x32D264u;
label_32d264:
    // 0x32d264: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x32D264u;
    {
        const bool branch_taken_0x32d264 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32D268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D264u;
        // 0x32d268: 0xae820004  sw          $v0, 0x4($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32d264) {
            ctx->pc = 0x32D350u;
            goto label_32d350;
        }
    }
    ctx->pc = 0x32D26Cu;
    // 0x32d26c: 0x96820000  lhu         $v0, 0x0($s4)
    ctx->pc = 0x32d26cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x32d270: 0x10400037  beqz        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x32D270u;
    {
        const bool branch_taken_0x32d270 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32D274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D270u;
        // 0x32d274: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32d270) {
            ctx->pc = 0x32D350u;
            goto label_32d350;
        }
    }
    ctx->pc = 0x32D278u;
    // 0x32d278: 0x2416000c  addiu       $s6, $zero, 0xC
    ctx->pc = 0x32d278u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x32d27c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x32d27cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_32d280:
    // 0x32d280: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x32d280u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d284: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x32d284u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32d288: 0xc1f1e60  jal         func_7C7980
    ctx->pc = 0x32D288u;
    SET_GPR_U32(ctx, 31, 0x32D290u);
    ctx->pc = 0x32D28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D288u;
    // 0x32d28c: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7980u, 0x32D288u, 0x32D290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D290u;
label_32d290:
    // 0x32d290: 0x26b20001  addiu       $s2, $s5, 0x1
    ctx->pc = 0x32d290u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x32d294: 0x93a40000  lbu         $a0, 0x0($sp)
    ctx->pc = 0x32d294u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32d298: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x32d298u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d29c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x32d29cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d2a0: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x32D2A0u;
    SET_GPR_U32(ctx, 31, 0x32D2A8u);
    ctx->pc = 0x32D2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D2A0u;
    // 0x32d2a4: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x32D2A0u, 0x32D2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D2A8u;
label_32d2a8:
    // 0x32d2a8: 0x93a60000  lbu         $a2, 0x0($sp)
    ctx->pc = 0x32d2a8u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32d2ac: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x32d2acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d2b0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x32d2b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d2b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x32d2b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d2b8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x32D2B8u;
    SET_GPR_U32(ctx, 31, 0x32D2C0u);
    ctx->pc = 0x32D2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D2B8u;
    // 0x32d2bc: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x32D2B8u, 0x32D2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D2C0u;
label_32d2c0:
    // 0x32d2c0: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x32d2c0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32d2c4: 0x27a40001  addiu       $a0, $sp, 0x1
    ctx->pc = 0x32d2c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1));
    // 0x32d2c8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x32d2c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32d2cc: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x32d2ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x32d2d0: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x32d2d0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x32d2d4: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x32d2d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32d2d8: 0x2629821  addu        $s3, $s3, $v0
    ctx->pc = 0x32d2d8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x32d2dc: 0xc1f1e60  jal         func_7C7980
    ctx->pc = 0x32D2DCu;
    SET_GPR_U32(ctx, 31, 0x32D2E4u);
    ctx->pc = 0x32D2E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D2DCu;
    // 0x32d2e0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7980u, 0x32D2DCu, 0x32D2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D2E4u;
label_32d2e4:
    // 0x32d2e4: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x32d2e4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x32d2e8: 0x2b68018  mult        $s0, $s5, $s6
    ctx->pc = 0x32d2e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x32d2ec: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x32d2ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x32d2f0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x32d2f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d2f4: 0x3255ffff  andi        $s5, $s2, 0xFFFF
    ctx->pc = 0x32d2f4u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x32d2f8: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x32d2f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x32d2fc: 0xac710000  sw          $s1, 0x0($v1)
    ctx->pc = 0x32d2fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 17));
    // 0x32d300: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x32d300u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x32d304: 0x93a30001  lbu         $v1, 0x1($sp)
    ctx->pc = 0x32d304u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x32d308: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x32d308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x32d30c: 0xa0430004  sb          $v1, 0x4($v0)
    ctx->pc = 0x32d30cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x32d310: 0xc1ef18a  jal         func_7BC628
    ctx->pc = 0x32D310u;
    SET_GPR_U32(ctx, 31, 0x32D318u);
    ctx->pc = 0x32D314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D310u;
    // 0x32d314: 0x8e840008  lw          $a0, 0x8($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BC628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BC628u, 0x32D310u, 0x32D318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D318u;
label_32d318:
    // 0x32d318: 0xc1ef204  jal         func_7BC810
    ctx->pc = 0x32D318u;
    SET_GPR_U32(ctx, 31, 0x32D320u);
    ctx->pc = 0x32D31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D318u;
    // 0x32d31c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BC810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BC810u, 0x32D318u, 0x32D320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D320u;
label_32d320:
    // 0x32d320: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x32d320u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x32d324: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x32d324u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d328: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x32d328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x32d32c: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x32d32cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    // 0x32d330: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x32d330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x32d334: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x32d334u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x32d338: 0xc1ef23e  jal         func_7BC8F8
    ctx->pc = 0x32D338u;
    SET_GPR_U32(ctx, 31, 0x32D340u);
    ctx->pc = 0x32D33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D338u;
    // 0x32d33c: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BC8F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BC8F8u, 0x32D338u, 0x32D340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D340u;
label_32d340:
    // 0x32d340: 0x96820000  lhu         $v0, 0x0($s4)
    ctx->pc = 0x32d340u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x32d344: 0x2a2102b  sltu        $v0, $s5, $v0
    ctx->pc = 0x32d344u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x32d348: 0x1440ffcd  bnez        $v0, . + 4 + (-0x33 << 2)
    ctx->pc = 0x32D348u;
    {
        const bool branch_taken_0x32d348 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32D34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D348u;
        // 0x32d34c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32d348) {
            ctx->pc = 0x32D280u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_32d280;
        }
    }
    ctx->pc = 0x32D350u;
label_32d350:
    // 0x32d350: 0x8e840008  lw          $a0, 0x8($s4)
    ctx->pc = 0x32d350u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x32d354: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x32D354u;
    SET_GPR_U32(ctx, 31, 0x32D35Cu);
    ctx->pc = 0x32D358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D354u;
    // 0x32d358: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x32D354u, 0x32D35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D35Cu;
label_32d35c:
    // 0x32d35c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x32d35cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x32d360: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x32d360u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x32d364: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x32d364u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x32d368: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x32d368u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x32d36c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x32d36cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x32d370: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x32d370u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x32d374: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x32d374u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32d378: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x32d378u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32d37c: 0x3e00008  jr          $ra
    ctx->pc = 0x32D37Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32D380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D37Cu;
        // 0x32d380: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32D37Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32D384u;
    // 0x32d384: 0x0  nop
    ctx->pc = 0x32d384u;
    // NOP
}
