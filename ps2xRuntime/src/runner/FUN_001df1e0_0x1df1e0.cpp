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

// Function: FUN_001df1e0
// Address: 0x1df1e0 - 0x1df6c0
void FUN_001df1e0_0x1df1e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001df1e0_0x1df1e0");
#endif

    switch (ctx->pc) {
        case 0x1df23cu: goto label_1df23c;
        case 0x1df25cu: goto label_1df25c;
        case 0x1df290u: goto label_1df290;
        case 0x1df2b0u: goto label_1df2b0;
        case 0x1df2e0u: goto label_1df2e0;
        case 0x1df300u: goto label_1df300;
        case 0x1df344u: goto label_1df344;
        case 0x1df35cu: goto label_1df35c;
        case 0x1df36cu: goto label_1df36c;
        case 0x1df37cu: goto label_1df37c;
        case 0x1df38cu: goto label_1df38c;
        case 0x1df3c8u: goto label_1df3c8;
        case 0x1df3f8u: goto label_1df3f8;
        case 0x1df420u: goto label_1df420;
        case 0x1df430u: goto label_1df430;
        case 0x1df440u: goto label_1df440;
        case 0x1df458u: goto label_1df458;
        case 0x1df46cu: goto label_1df46c;
        case 0x1df490u: goto label_1df490;
        case 0x1df4d8u: goto label_1df4d8;
        case 0x1df510u: goto label_1df510;
        case 0x1df530u: goto label_1df530;
        case 0x1df57cu: goto label_1df57c;
        case 0x1df594u: goto label_1df594;
        case 0x1df5c4u: goto label_1df5c4;
        case 0x1df5f0u: goto label_1df5f0;
        case 0x1df648u: goto label_1df648;
        default: break;
    }

    ctx->pc = 0x1df1e0u;

    // 0x1df1e0: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x1df1e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
    // 0x1df1e4: 0x7fb30140  sq          $s3, 0x140($sp)
    ctx->pc = 0x1df1e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 19));
    // 0x1df1e8: 0x7fb10160  sq          $s1, 0x160($sp)
    ctx->pc = 0x1df1e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 17));
    // 0x1df1ec: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1df1ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df1f0: 0x7fb20150  sq          $s2, 0x150($sp)
    ctx->pc = 0x1df1f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 18));
    // 0x1df1f4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1df1f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df1f8: 0x7fb40130  sq          $s4, 0x130($sp)
    ctx->pc = 0x1df1f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 20));
    // 0x1df1fc: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x1df1fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df200: 0x7fb70100  sq          $s7, 0x100($sp)
    ctx->pc = 0x1df200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 23));
    // 0x1df204: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x1df204u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df208: 0x7fbe00f0  sq          $fp, 0xF0($sp)
    ctx->pc = 0x1df208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 30));
    // 0x1df20c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1df20cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1df210: 0x7fb00170  sq          $s0, 0x170($sp)
    ctx->pc = 0x1df210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 16));
    // 0x1df214: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x1df214u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df218: 0x7fb60110  sq          $s6, 0x110($sp)
    ctx->pc = 0x1df218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 22));
    // 0x1df21c: 0x120f02d  daddu       $fp, $t1, $zero
    ctx->pc = 0x1df21cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df220: 0x7fb50120  sq          $s5, 0x120($sp)
    ctx->pc = 0x1df220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 21));
    // 0x1df224: 0x24a59698  addiu       $a1, $a1, -0x6968
    ctx->pc = 0x1df224u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940312));
    // 0x1df228: 0xffbf00e0  sd          $ra, 0xE0($sp)
    ctx->pc = 0x1df228u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
    // 0x1df22c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1df22cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df230: 0x27a600c0  addiu       $a2, $sp, 0xC0
    ctx->pc = 0x1df230u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1df234: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DF234u;
    SET_GPR_U32(ctx, 31, 0x1DF23Cu);
    ctx->pc = 0x1DF238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF234u;
    // 0x1df238: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DF234u, 0x1DF23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF23Cu;
label_1df23c:
    // 0x1df23c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1df23cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df240: 0x16000111  bnez        $s0, . + 4 + (0x111 << 2)
    ctx->pc = 0x1DF240u;
    {
        const bool branch_taken_0x1df240 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DF244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF240u;
        // 0x1df244: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df240) {
            ctx->pc = 0x1DF688u;
            goto label_1df688;
        }
    }
    ctx->pc = 0x1DF248u;
    // 0x1df248: 0x93a200c0  lbu         $v0, 0xC0($sp)
    ctx->pc = 0x1df248u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1df24c: 0x144000de  bnez        $v0, . + 4 + (0xDE << 2)
    ctx->pc = 0x1DF24Cu;
    {
        const bool branch_taken_0x1df24c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DF250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF24Cu;
        // 0x1df250: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df24c) {
            ctx->pc = 0x1DF5C8u;
            goto label_1df5c8;
        }
    }
    ctx->pc = 0x1DF254u;
    // 0x1df254: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x1DF254u;
    SET_GPR_U32(ctx, 31, 0x1DF25Cu);
    ctx->pc = 0x1DF258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF254u;
    // 0x1df258: 0x27a500c1  addiu       $a1, $sp, 0xC1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 193));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x1DF254u, 0x1DF25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF25Cu;
label_1df25c:
    // 0x1df25c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1df25cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df260: 0x16000015  bnez        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1DF260u;
    {
        const bool branch_taken_0x1df260 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DF264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF260u;
        // 0x1df264: 0x240203ff  addiu       $v0, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df260) {
            ctx->pc = 0x1DF2B8u;
            goto label_1df2b8;
        }
    }
    ctx->pc = 0x1DF268u;
    // 0x1df268: 0x93a300c1  lbu         $v1, 0xC1($sp)
    ctx->pc = 0x1df268u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 193)));
    // 0x1df26c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1df26cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1df270: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DF270u;
    {
        const bool branch_taken_0x1df270 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DF274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF270u;
        // 0x1df274: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df270) {
            ctx->pc = 0x1DF294u;
            goto label_1df294;
        }
    }
    ctx->pc = 0x1DF278u;
    // 0x1df278: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1df278u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1df27c: 0x24a596d0  addiu       $a1, $a1, -0x6930
    ctx->pc = 0x1df27cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940368));
    // 0x1df280: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1df280u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df284: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x1df284u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df288: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DF288u;
    SET_GPR_U32(ctx, 31, 0x1DF290u);
    ctx->pc = 0x1DF28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF288u;
    // 0x1df28c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DF288u, 0x1DF290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF290u;
label_1df290:
    // 0x1df290: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1df290u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1df294:
    // 0x1df294: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DF294u;
    {
        const bool branch_taken_0x1df294 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DF298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF294u;
        // 0x1df298: 0x240203ff  addiu       $v0, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df294) {
            ctx->pc = 0x1DF2B8u;
            goto label_1df2b8;
        }
    }
    ctx->pc = 0x1DF29Cu;
    // 0x1df29c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1df29cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1df2a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1df2a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df2a4: 0x24a59718  addiu       $a1, $a1, -0x68E8
    ctx->pc = 0x1df2a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940440));
    // 0x1df2a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DF2A8u;
    SET_GPR_U32(ctx, 31, 0x1DF2B0u);
    ctx->pc = 0x1DF2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF2A8u;
    // 0x1df2ac: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DF2A8u, 0x1DF2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF2B0u;
label_1df2b0:
    // 0x1df2b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1df2b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df2b4: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x1df2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_1df2b8:
    // 0x1df2b8: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x1df2b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1df2bc: 0xafa200c8  sw          $v0, 0xC8($sp)
    ctx->pc = 0x1df2bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 2));
    // 0x1df2c0: 0x160000f1  bnez        $s0, . + 4 + (0xF1 << 2)
    ctx->pc = 0x1DF2C0u;
    {
        const bool branch_taken_0x1df2c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DF2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF2C0u;
        // 0x1df2c4: 0xafa300c4  sw          $v1, 0xC4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df2c0) {
            ctx->pc = 0x1DF688u;
            goto label_1df688;
        }
    }
    ctx->pc = 0x1DF2C8u;
    // 0x1df2c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1df2c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df2cc: 0x27a500c4  addiu       $a1, $sp, 0xC4
    ctx->pc = 0x1df2ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x1df2d0: 0x27a600c8  addiu       $a2, $sp, 0xC8
    ctx->pc = 0x1df2d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x1df2d4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1df2d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df2d8: 0xc077f6c  jal         func_1DFDB0
    ctx->pc = 0x1DF2D8u;
    SET_GPR_U32(ctx, 31, 0x1DF2E0u);
    ctx->pc = 0x1DF2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF2D8u;
    // 0x1df2dc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DFDB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFDB0u, 0x1DF2D8u, 0x1DF2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF2E0u;
label_1df2e0:
    // 0x1df2e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1df2e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df2e4: 0x560000e9  bnel        $s0, $zero, . + 4 + (0xE9 << 2)
    ctx->pc = 0x1DF2E4u;
    {
        const bool branch_taken_0x1df2e4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1df2e4) {
            ctx->pc = 0x1DF2E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DF2E4u;
            // 0x1df2e8: 0xa2e00000  sb          $zero, 0x0($s7) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DF68Cu;
            goto label_1df68c;
        }
    }
    ctx->pc = 0x1DF2ECu;
    // 0x1df2ec: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1df2ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1df2f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1df2f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df2f4: 0x24a59718  addiu       $a1, $a1, -0x68E8
    ctx->pc = 0x1df2f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940440));
    // 0x1df2f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DF2F8u;
    SET_GPR_U32(ctx, 31, 0x1DF300u);
    ctx->pc = 0x1DF2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF2F8u;
    // 0x1df2fc: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DF2F8u, 0x1DF300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF300u;
label_1df300:
    // 0x1df300: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1df300u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df304: 0x560000e1  bnel        $s0, $zero, . + 4 + (0xE1 << 2)
    ctx->pc = 0x1DF304u;
    {
        const bool branch_taken_0x1df304 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1df304) {
            ctx->pc = 0x1DF308u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DF304u;
            // 0x1df308: 0xa2e00000  sb          $zero, 0x0($s7) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DF68Cu;
            goto label_1df68c;
        }
    }
    ctx->pc = 0x1DF30Cu;
    // 0x1df30c: 0x8fa200c8  lw          $v0, 0xC8($sp)
    ctx->pc = 0x1df30cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x1df310: 0x166200a0  bne         $s3, $v0, . + 4 + (0xA0 << 2)
    ctx->pc = 0x1DF310u;
    {
        const bool branch_taken_0x1df310 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DF314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF310u;
        // 0x1df314: 0x8fa300c4  lw          $v1, 0xC4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df310) {
            ctx->pc = 0x1DF594u;
            goto label_1df594;
        }
    }
    ctx->pc = 0x1DF318u;
    // 0x1df318: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DF318u;
    {
        const bool branch_taken_0x1df318 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF318u;
        // 0x1df31c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df318) {
            ctx->pc = 0x1DF32Cu;
            goto label_1df32c;
        }
    }
    ctx->pc = 0x1DF320u;
    // 0x1df320: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1df320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1df324: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DF324u;
    {
        const bool branch_taken_0x1df324 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DF328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF324u;
        // 0x1df328: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df324) {
            ctx->pc = 0x1DF334u;
            goto label_1df334;
        }
    }
    ctx->pc = 0x1DF32Cu;
label_1df32c:
    // 0x1df32c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1df32cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1df330: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1df330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1df334:
    // 0x1df334: 0x14820097  bne         $a0, $v0, . + 4 + (0x97 << 2)
    ctx->pc = 0x1DF334u;
    {
        const bool branch_taken_0x1df334 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1df334) {
            ctx->pc = 0x1DF594u;
            goto label_1df594;
        }
    }
    ctx->pc = 0x1DF33Cu;
    // 0x1df33c: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1DF33Cu;
    SET_GPR_U32(ctx, 31, 0x1DF344u);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1DF33Cu, 0x1DF344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF344u;
label_1df344:
    // 0x1df344: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x1df344u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1df348: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1DF348u;
    {
        const bool branch_taken_0x1df348 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df348) {
            ctx->pc = 0x1DF34Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DF348u;
            // 0x1df34c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DF350u;
            goto label_1df350;
        }
    }
    ctx->pc = 0x1DF350u;
label_1df350:
    // 0x1df350: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1df350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df354: 0xc07531c  jal         func_1D4C70
    ctx->pc = 0x1DF354u;
    SET_GPR_U32(ctx, 31, 0x1DF35Cu);
    ctx->pc = 0x1DF358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF354u;
    // 0x1df358: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4C70u, 0x1DF354u, 0x1DF35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF35Cu;
label_1df35c:
    // 0x1df35c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1df35cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df360: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1df360u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df364: 0xc075344  jal         func_1D4D10
    ctx->pc = 0x1DF364u;
    SET_GPR_U32(ctx, 31, 0x1DF36Cu);
    ctx->pc = 0x1DF368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF364u;
    // 0x1df368: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4D10u, 0x1DF364u, 0x1DF36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF36Cu;
label_1df36c:
    // 0x1df36c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1df36cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df370: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1df370u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df374: 0xc075344  jal         func_1D4D10
    ctx->pc = 0x1DF374u;
    SET_GPR_U32(ctx, 31, 0x1DF37Cu);
    ctx->pc = 0x1DF378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF374u;
    // 0x1df378: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4D10u, 0x1DF374u, 0x1DF37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF37Cu;
label_1df37c:
    // 0x1df37c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1df37cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df380: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1df380u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df384: 0xc07538c  jal         func_1D4E30
    ctx->pc = 0x1DF384u;
    SET_GPR_U32(ctx, 31, 0x1DF38Cu);
    ctx->pc = 0x1DF388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF384u;
    // 0x1df388: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4E30u, 0x1DF384u, 0x1DF38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF38Cu;
label_1df38c:
    // 0x1df38c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1df38cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1df390: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1df390u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1df394: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1df394u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1df398: 0x24a59738  addiu       $a1, $a1, -0x68C8
    ctx->pc = 0x1df398u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940472));
    // 0x1df39c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1df39cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1df3a0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1df3a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df3a4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1df3a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1df3a8: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1df3a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1df3ac: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1df3acu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1df3b0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1df3b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df3b4: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x1df3b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x1df3b8: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1df3b8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df3bc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1df3bcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df3c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DF3C0u;
    SET_GPR_U32(ctx, 31, 0x1DF3C8u);
    ctx->pc = 0x1DF3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF3C0u;
    // 0x1df3c4: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DF3C0u, 0x1DF3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF3C8u;
label_1df3c8:
    // 0x1df3c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1df3c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df3cc: 0x1600005a  bnez        $s0, . + 4 + (0x5A << 2)
    ctx->pc = 0x1DF3CCu;
    {
        const bool branch_taken_0x1df3cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DF3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF3CCu;
        // 0x1df3d0: 0x97a20010  lhu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df3cc) {
            ctx->pc = 0x1DF538u;
            goto label_1df538;
        }
    }
    ctx->pc = 0x1DF3D4u;
    // 0x1df3d4: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x1df3d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1df3d8: 0x14400057  bnez        $v0, . + 4 + (0x57 << 2)
    ctx->pc = 0x1DF3D8u;
    {
        const bool branch_taken_0x1df3d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DF3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF3D8u;
        // 0x1df3dc: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df3d8) {
            ctx->pc = 0x1DF538u;
            goto label_1df538;
        }
    }
    ctx->pc = 0x1DF3E0u;
    // 0x1df3e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1df3e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df3e4: 0x24a597c0  addiu       $a1, $a1, -0x6840
    ctx->pc = 0x1df3e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940608));
    // 0x1df3e8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1df3e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df3ec: 0x27a700cc  addiu       $a3, $sp, 0xCC
    ctx->pc = 0x1df3ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    // 0x1df3f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DF3F0u;
    SET_GPR_U32(ctx, 31, 0x1DF3F8u);
    ctx->pc = 0x1DF3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF3F0u;
    // 0x1df3f4: 0x27a800d0  addiu       $t0, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DF3F0u, 0x1DF3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF3F8u;
label_1df3f8:
    // 0x1df3f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1df3f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df3fc: 0x1600004e  bnez        $s0, . + 4 + (0x4E << 2)
    ctx->pc = 0x1DF3FCu;
    {
        const bool branch_taken_0x1df3fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DF400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF3FCu;
        // 0x1df400: 0x8fa500cc  lw          $a1, 0xCC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df3fc) {
            ctx->pc = 0x1DF538u;
            goto label_1df538;
        }
    }
    ctx->pc = 0x1DF404u;
    // 0x1df404: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x1df404u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1df408: 0xa21023  subu        $v0, $a1, $v0
    ctx->pc = 0x1df408u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1df40c: 0x52102a  slt         $v0, $v0, $s2
    ctx->pc = 0x1df40cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1df410: 0x14400049  bnez        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x1DF410u;
    {
        const bool branch_taken_0x1df410 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DF414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF410u;
        // 0x1df414: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df410) {
            ctx->pc = 0x1DF538u;
            goto label_1df538;
        }
    }
    ctx->pc = 0x1DF418u;
    // 0x1df418: 0xc07538c  jal         func_1D4E30
    ctx->pc = 0x1DF418u;
    SET_GPR_U32(ctx, 31, 0x1DF420u);
    ctx->pc = 0x1DF41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF418u;
    // 0x1df41c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4E30u, 0x1DF418u, 0x1DF420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF420u;
label_1df420:
    // 0x1df420: 0x3c150012  lui         $s5, 0x12
    ctx->pc = 0x1df420u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)18 << 16));
    // 0x1df424: 0x27b200d4  addiu       $s2, $sp, 0xD4
    ctx->pc = 0x1df424u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x1df428: 0x260882d  daddu       $s1, $s3, $zero
    ctx->pc = 0x1df428u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df42c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1df42cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1df430:
    // 0x1df430: 0x26a53c00  addiu       $a1, $s5, 0x3C00
    ctx->pc = 0x1df430u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 15360));
    // 0x1df434: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1df434u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df438: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DF438u;
    SET_GPR_U32(ctx, 31, 0x1DF440u);
    ctx->pc = 0x1DF43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF438u;
    // 0x1df43c: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DF438u, 0x1DF440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF440u;
label_1df440:
    // 0x1df440: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1df440u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df444: 0x1600003c  bnez        $s0, . + 4 + (0x3C << 2)
    ctx->pc = 0x1DF444u;
    {
        const bool branch_taken_0x1df444 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DF448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF444u;
        // 0x1df448: 0x8fa500d4  lw          $a1, 0xD4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df444) {
            ctx->pc = 0x1DF538u;
            goto label_1df538;
        }
    }
    ctx->pc = 0x1DF44Cu;
    // 0x1df44c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1df44cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df450: 0xc07538c  jal         func_1D4E30
    ctx->pc = 0x1DF450u;
    SET_GPR_U32(ctx, 31, 0x1DF458u);
    ctx->pc = 0x1DF454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF450u;
    // 0x1df454: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4E30u, 0x1DF450u, 0x1DF458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF458u;
label_1df458:
    // 0x1df458: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x1df458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1df45c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1df45cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df460: 0xafa200d8  sw          $v0, 0xD8($sp)
    ctx->pc = 0x1df460u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 2));
    // 0x1df464: 0xc075806  jal         func_1D6018
    ctx->pc = 0x1DF464u;
    SET_GPR_U32(ctx, 31, 0x1DF46Cu);
    ctx->pc = 0x1DF468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF464u;
    // 0x1df468: 0x27a500d8  addiu       $a1, $sp, 0xD8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D6018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D6018u, 0x1DF464u, 0x1DF46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF46Cu;
label_1df46c:
    // 0x1df46c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1df46cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df470: 0x16000031  bnez        $s0, . + 4 + (0x31 << 2)
    ctx->pc = 0x1DF470u;
    {
        const bool branch_taken_0x1df470 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DF474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF470u;
        // 0x1df474: 0x8fa200d8  lw          $v0, 0xD8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df470) {
            ctx->pc = 0x1DF538u;
            goto label_1df538;
        }
    }
    ctx->pc = 0x1DF478u;
    // 0x1df478: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1df478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1df47c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x1df47cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1df480: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1DF480u;
    {
        const bool branch_taken_0x1df480 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF480u;
        // 0x1df484: 0x8fa500d4  lw          $a1, 0xD4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df480) {
            ctx->pc = 0x1DF524u;
            goto label_1df524;
        }
    }
    ctx->pc = 0x1DF488u;
    // 0x1df488: 0xc07531c  jal         func_1D4C70
    ctx->pc = 0x1DF488u;
    SET_GPR_U32(ctx, 31, 0x1DF490u);
    ctx->pc = 0x1DF48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF488u;
    // 0x1df48c: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4C70u, 0x1DF488u, 0x1DF490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF490u;
label_1df490:
    // 0x1df490: 0x93a50067  lbu         $a1, 0x67($sp)
    ctx->pc = 0x1df490u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 103)));
    // 0x1df494: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1df494u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1df498: 0x8fa3002c  lw          $v1, 0x2C($sp)
    ctx->pc = 0x1df498u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1df49c: 0x27a90070  addiu       $t1, $sp, 0x70
    ctx->pc = 0x1df49cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1df4a0: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x1df4a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1df4a4: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x1df4a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1df4a8: 0x8fa6003c  lw          $a2, 0x3C($sp)
    ctx->pc = 0x1df4a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1df4ac: 0x27a800dc  addiu       $t0, $sp, 0xDC
    ctx->pc = 0x1df4acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    // 0x1df4b0: 0xafa30098  sw          $v1, 0x98($sp)
    ctx->pc = 0x1df4b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 3));
    // 0x1df4b4: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1df4b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1df4b8: 0xafa4007c  sw          $a0, 0x7C($sp)
    ctx->pc = 0x1df4b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 4));
    // 0x1df4bc: 0xa3a700b7  sb          $a3, 0xB7($sp)
    ctx->pc = 0x1df4bcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 183), (uint8_t)GPR_U32(ctx, 7));
    // 0x1df4c0: 0xa3a500b5  sb          $a1, 0xB5($sp)
    ctx->pc = 0x1df4c0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 181), (uint8_t)GPR_U32(ctx, 5));
    // 0x1df4c4: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1DF4C4u;
    {
        const bool branch_taken_0x1df4c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF4C4u;
        // 0x1df4c8: 0xafa600a8  sw          $a2, 0xA8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df4c4) {
            ctx->pc = 0x1DF4FCu;
            goto label_1df4fc;
        }
    }
    ctx->pc = 0x1DF4CCu;
    // 0x1df4cc: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x1df4ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x1df4d0: 0x27a4008c  addiu       $a0, $sp, 0x8C
    ctx->pc = 0x1df4d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    // 0x1df4d4: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x1df4d4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
label_1df4d8:
    // 0x1df4d8: 0x8c82ffcc  lw          $v0, -0x34($a0)
    ctx->pc = 0x1df4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967244)));
    // 0x1df4dc: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x1df4dcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df4e0: 0x31c03  sra         $v1, $v1, 16
    ctx->pc = 0x1df4e0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
    // 0x1df4e4: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x1df4e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x1df4e8: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1df4e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1df4ec: 0x93a20067  lbu         $v0, 0x67($sp)
    ctx->pc = 0x1df4ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 103)));
    // 0x1df4f0: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x1df4f0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1df4f4: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1DF4F4u;
    {
        const bool branch_taken_0x1df4f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DF4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF4F4u;
        // 0x1df4f8: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df4f4) {
            ctx->pc = 0x1DF4D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1df4d8;
        }
    }
    ctx->pc = 0x1DF4FCu;
label_1df4fc:
    // 0x1df4fc: 0x120202d  daddu       $a0, $t1, $zero
    ctx->pc = 0x1df4fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df500: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1df500u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df504: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1df504u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df508: 0xc075ff8  jal         func_1D7FE0
    ctx->pc = 0x1DF508u;
    SET_GPR_U32(ctx, 31, 0x1DF510u);
    ctx->pc = 0x1DF50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF508u;
    // 0x1df50c: 0x24070064  addiu       $a3, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D7FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D7FE0u, 0x1DF508u, 0x1DF510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF510u;
label_1df510:
    // 0x1df510: 0x8fa300dc  lw          $v1, 0xDC($sp)
    ctx->pc = 0x1df510u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x1df514: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1df514u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df518: 0x2863005a  slti        $v1, $v1, 0x5A
    ctx->pc = 0x1df518u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)90) ? 1 : 0);
    // 0x1df51c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1DF51Cu;
    {
        const bool branch_taken_0x1df51c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF51Cu;
        // 0x1df520: 0x38760001  xori        $s6, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 22, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df51c) {
            ctx->pc = 0x1DF538u;
            goto label_1df538;
        }
    }
    ctx->pc = 0x1DF524u;
label_1df524:
    // 0x1df524: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1df524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df528: 0xc0753f8  jal         func_1D4FE0
    ctx->pc = 0x1DF528u;
    SET_GPR_U32(ctx, 31, 0x1DF530u);
    ctx->pc = 0x1DF52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF528u;
    // 0x1df52c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4FE0u, 0x1DF528u, 0x1DF530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF530u;
label_1df530:
    // 0x1df530: 0x1000ffbf  b           . + 4 + (-0x41 << 2)
    ctx->pc = 0x1DF530u;
    {
        const bool branch_taken_0x1df530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF530u;
        // 0x1df534: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df530) {
            ctx->pc = 0x1DF430u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1df430;
        }
    }
    ctx->pc = 0x1DF538u;
label_1df538:
    // 0x1df538: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DF538u;
    {
        const bool branch_taken_0x1df538 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF538u;
        // 0x1df53c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df538) {
            ctx->pc = 0x1DF55Cu;
            goto label_1df55c;
        }
    }
    ctx->pc = 0x1DF540u;
    // 0x1df540: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1df540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1df544: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DF544u;
    {
        const bool branch_taken_0x1df544 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DF548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF544u;
        // 0x1df548: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df544) {
            ctx->pc = 0x1DF55Cu;
            goto label_1df55c;
        }
    }
    ctx->pc = 0x1DF54Cu;
    // 0x1df54c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DF54Cu;
    {
        const bool branch_taken_0x1df54c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DF550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF54Cu;
        // 0x1df550: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df54c) {
            ctx->pc = 0x1DF55Cu;
            goto label_1df55c;
        }
    }
    ctx->pc = 0x1DF554u;
    // 0x1df554: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DF554u;
    {
        const bool branch_taken_0x1df554 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DF558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF554u;
        // 0x1df558: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df554) {
            ctx->pc = 0x1DF564u;
            goto label_1df564;
        }
    }
    ctx->pc = 0x1DF55Cu;
label_1df55c:
    // 0x1df55c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1df55cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1df560: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1df560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1df564:
    // 0x1df564: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DF564u;
    {
        const bool branch_taken_0x1df564 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DF568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF564u;
        // 0x1df568: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df564) {
            ctx->pc = 0x1DF584u;
            goto label_1df584;
        }
    }
    ctx->pc = 0x1DF56Cu;
    // 0x1df56c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DF56Cu;
    {
        const bool branch_taken_0x1df56c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF56Cu;
        // 0x1df570: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df56c) {
            ctx->pc = 0x1DF594u;
            goto label_1df594;
        }
    }
    ctx->pc = 0x1DF574u;
    // 0x1df574: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1DF574u;
    SET_GPR_U32(ctx, 31, 0x1DF57Cu);
    ctx->pc = 0x1DF578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF574u;
    // 0x1df578: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1DF574u, 0x1DF57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF57Cu;
label_1df57c:
    // 0x1df57c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1DF57Cu;
    {
        const bool branch_taken_0x1df57c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF57Cu;
        // 0x1df580: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df57c) {
            ctx->pc = 0x1DF594u;
            goto label_1df594;
        }
    }
    ctx->pc = 0x1DF584u;
label_1df584:
    // 0x1df584: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DF584u;
    {
        const bool branch_taken_0x1df584 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df584) {
            ctx->pc = 0x1DF594u;
            goto label_1df594;
        }
    }
    ctx->pc = 0x1DF58Cu;
    // 0x1df58c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1DF58Cu;
    SET_GPR_U32(ctx, 31, 0x1DF594u);
    ctx->pc = 0x1DF590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF58Cu;
    // 0x1df590: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1DF58Cu, 0x1DF594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF594u;
label_1df594:
    // 0x1df594: 0x5600003d  bnel        $s0, $zero, . + 4 + (0x3D << 2)
    ctx->pc = 0x1DF594u;
    {
        const bool branch_taken_0x1df594 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1df594) {
            ctx->pc = 0x1DF598u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DF594u;
            // 0x1df598: 0xa2e00000  sb          $zero, 0x0($s7) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DF68Cu;
            goto label_1df68c;
        }
    }
    ctx->pc = 0x1DF59Cu;
    // 0x1df59c: 0x93a300c1  lbu         $v1, 0xC1($sp)
    ctx->pc = 0x1df59cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 193)));
    // 0x1df5a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1df5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1df5a4: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DF5A4u;
    {
        const bool branch_taken_0x1df5a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DF5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF5A4u;
        // 0x1df5a8: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df5a4) {
            ctx->pc = 0x1DF5C8u;
            goto label_1df5c8;
        }
    }
    ctx->pc = 0x1DF5ACu;
    // 0x1df5ac: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x1df5acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df5b0: 0x24a596d0  addiu       $a1, $a1, -0x6930
    ctx->pc = 0x1df5b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940368));
    // 0x1df5b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1df5b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df5b8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1df5b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1df5bc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DF5BCu;
    SET_GPR_U32(ctx, 31, 0x1DF5C4u);
    ctx->pc = 0x1DF5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF5BCu;
    // 0x1df5c0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DF5BCu, 0x1DF5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF5C4u;
label_1df5c4:
    // 0x1df5c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1df5c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1df5c8:
    // 0x1df5c8: 0x56000030  bnel        $s0, $zero, . + 4 + (0x30 << 2)
    ctx->pc = 0x1DF5C8u;
    {
        const bool branch_taken_0x1df5c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1df5c8) {
            ctx->pc = 0x1DF5CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DF5C8u;
            // 0x1df5cc: 0xa2e00000  sb          $zero, 0x0($s7) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DF68Cu;
            goto label_1df68c;
        }
    }
    ctx->pc = 0x1DF5D0u;
    // 0x1df5d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1df5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1df5d4: 0x16c2002d  bne         $s6, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x1DF5D4u;
    {
        const bool branch_taken_0x1df5d4 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DF5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF5D4u;
        // 0x1df5d8: 0xa2f60000  sb          $s6, 0x0($s7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df5d4) {
            ctx->pc = 0x1DF68Cu;
            goto label_1df68c;
        }
    }
    ctx->pc = 0x1DF5DCu;
    // 0x1df5dc: 0x3c0482d  daddu       $t1, $fp, $zero
    ctx->pc = 0x1df5dcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df5e0: 0x31220007  andi        $v0, $t1, 0x7
    ctx->pc = 0x1df5e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)7);
    // 0x1df5e4: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1DF5E4u;
    {
        const bool branch_taken_0x1df5e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF5E4u;
        // 0x1df5e8: 0x27a30020  addiu       $v1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df5e4) {
            ctx->pc = 0x1DF644u;
            goto label_1df644;
        }
    }
    ctx->pc = 0x1DF5ECu;
    // 0x1df5ec: 0x27a20060  addiu       $v0, $sp, 0x60
    ctx->pc = 0x1df5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_1df5f0:
    // 0x1df5f0: 0x68640007  ldl         $a0, 0x7($v1)
    ctx->pc = 0x1df5f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x1df5f4: 0x6c640000  ldr         $a0, 0x0($v1)
    ctx->pc = 0x1df5f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x1df5f8: 0x6865000f  ldl         $a1, 0xF($v1)
    ctx->pc = 0x1df5f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x1df5fc: 0x6c650008  ldr         $a1, 0x8($v1)
    ctx->pc = 0x1df5fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x1df600: 0x68660017  ldl         $a2, 0x17($v1)
    ctx->pc = 0x1df600u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x1df604: 0x6c660010  ldr         $a2, 0x10($v1)
    ctx->pc = 0x1df604u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x1df608: 0x6867001f  ldl         $a3, 0x1F($v1)
    ctx->pc = 0x1df608u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x1df60c: 0x6c670018  ldr         $a3, 0x18($v1)
    ctx->pc = 0x1df60cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x1df610: 0xb1240007  sdl         $a0, 0x7($t1)
    ctx->pc = 0x1df610u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1df614: 0xb5240000  sdr         $a0, 0x0($t1)
    ctx->pc = 0x1df614u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1df618: 0xb125000f  sdl         $a1, 0xF($t1)
    ctx->pc = 0x1df618u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1df61c: 0xb5250008  sdr         $a1, 0x8($t1)
    ctx->pc = 0x1df61cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1df620: 0xb1260017  sdl         $a2, 0x17($t1)
    ctx->pc = 0x1df620u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1df624: 0xb5260010  sdr         $a2, 0x10($t1)
    ctx->pc = 0x1df624u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1df628: 0xb127001f  sdl         $a3, 0x1F($t1)
    ctx->pc = 0x1df628u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1df62c: 0xb5270018  sdr         $a3, 0x18($t1)
    ctx->pc = 0x1df62cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1df630: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x1df630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x1df634: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1DF634u;
    {
        const bool branch_taken_0x1df634 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DF638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF634u;
        // 0x1df638: 0x25290020  addiu       $t1, $t1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df634) {
            ctx->pc = 0x1DF5F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1df5f0;
        }
    }
    ctx->pc = 0x1DF63Cu;
    // 0x1df63c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1DF63Cu;
    {
        const bool branch_taken_0x1df63c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df63c) {
            ctx->pc = 0x1DF674u;
            goto label_1df674;
        }
    }
    ctx->pc = 0x1DF644u;
label_1df644:
    // 0x1df644: 0x27a20060  addiu       $v0, $sp, 0x60
    ctx->pc = 0x1df644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_1df648:
    // 0x1df648: 0xdc640000  ld          $a0, 0x0($v1)
    ctx->pc = 0x1df648u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1df64c: 0xdc650008  ld          $a1, 0x8($v1)
    ctx->pc = 0x1df64cu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1df650: 0xdc660010  ld          $a2, 0x10($v1)
    ctx->pc = 0x1df650u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x1df654: 0xdc670018  ld          $a3, 0x18($v1)
    ctx->pc = 0x1df654u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x1df658: 0xfd240000  sd          $a0, 0x0($t1)
    ctx->pc = 0x1df658u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 0), GPR_U64(ctx, 4));
    // 0x1df65c: 0xfd250008  sd          $a1, 0x8($t1)
    ctx->pc = 0x1df65cu;
    WRITE64(ADD32(GPR_U32(ctx, 9), 8), GPR_U64(ctx, 5));
    // 0x1df660: 0xfd260010  sd          $a2, 0x10($t1)
    ctx->pc = 0x1df660u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 16), GPR_U64(ctx, 6));
    // 0x1df664: 0xfd270018  sd          $a3, 0x18($t1)
    ctx->pc = 0x1df664u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 24), GPR_U64(ctx, 7));
    // 0x1df668: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x1df668u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x1df66c: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1DF66Cu;
    {
        const bool branch_taken_0x1df66c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DF670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF66Cu;
        // 0x1df670: 0x25290020  addiu       $t1, $t1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df66c) {
            ctx->pc = 0x1DF648u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1df648;
        }
    }
    ctx->pc = 0x1DF674u;
label_1df674:
    // 0x1df674: 0x68620007  ldl         $v0, 0x7($v1)
    ctx->pc = 0x1df674u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1df678: 0x6c620000  ldr         $v0, 0x0($v1)
    ctx->pc = 0x1df678u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1df67c: 0xb1220007  sdl         $v0, 0x7($t1)
    ctx->pc = 0x1df67cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1df680: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1DF680u;
    {
        const bool branch_taken_0x1df680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF680u;
        // 0x1df684: 0xb5220000  sdr         $v0, 0x0($t1) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df680) {
            ctx->pc = 0x1DF68Cu;
            goto label_1df68c;
        }
    }
    ctx->pc = 0x1DF688u;
label_1df688:
    // 0x1df688: 0xa2e00000  sb          $zero, 0x0($s7)
    ctx->pc = 0x1df688u;
    WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 0));
label_1df68c:
    // 0x1df68c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1df68cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df690: 0x7bb10160  lq          $s1, 0x160($sp)
    ctx->pc = 0x1df690u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x1df694: 0x7bb00170  lq          $s0, 0x170($sp)
    ctx->pc = 0x1df694u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x1df698: 0x7bb20150  lq          $s2, 0x150($sp)
    ctx->pc = 0x1df698u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x1df69c: 0x7bb30140  lq          $s3, 0x140($sp)
    ctx->pc = 0x1df69cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1df6a0: 0x7bb40130  lq          $s4, 0x130($sp)
    ctx->pc = 0x1df6a0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1df6a4: 0x7bb50120  lq          $s5, 0x120($sp)
    ctx->pc = 0x1df6a4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1df6a8: 0x7bb60110  lq          $s6, 0x110($sp)
    ctx->pc = 0x1df6a8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1df6ac: 0x7bb70100  lq          $s7, 0x100($sp)
    ctx->pc = 0x1df6acu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1df6b0: 0x7bbe00f0  lq          $fp, 0xF0($sp)
    ctx->pc = 0x1df6b0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1df6b4: 0xdfbf00e0  ld          $ra, 0xE0($sp)
    ctx->pc = 0x1df6b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1df6b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1DF6B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DF6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF6B8u;
        // 0x1df6bc: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DF6B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DF6C0u;
}
