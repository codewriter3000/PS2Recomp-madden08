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

// Function: FUN_002411e8
// Address: 0x2411e8 - 0x241410
void FUN_002411e8_0x2411e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002411e8_0x2411e8");
#endif

    switch (ctx->pc) {
        case 0x24127cu: goto label_24127c;
        case 0x2412c4u: goto label_2412c4;
        case 0x2412e0u: goto label_2412e0;
        case 0x2412ecu: goto label_2412ec;
        case 0x24131cu: goto label_24131c;
        case 0x24132cu: goto label_24132c;
        case 0x241348u: goto label_241348;
        case 0x24137cu: goto label_24137c;
        case 0x24139cu: goto label_24139c;
        case 0x2413acu: goto label_2413ac;
        case 0x2413c4u: goto label_2413c4;
        case 0x2413f8u: goto label_2413f8;
        default: break;
    }

    ctx->pc = 0x2411e8u;

    // 0x2411e8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2411e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2411ec: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x2411ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x2411f0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2411f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2411f4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2411f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2411f8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2411f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2411fc: 0x24704a70  addiu       $s0, $v1, 0x4A70
    ctx->pc = 0x2411fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 19056));
    // 0x241200: 0x8f85e0b4  lw          $a1, -0x1F4C($gp)
    ctx->pc = 0x241200u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959284)));
    // 0x241204: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x241204u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x241208: 0xac604a70  sw          $zero, 0x4A70($v1)
    ctx->pc = 0x241208u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x884A70u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x884A70u, _value); } while (0);
    // 0x24120c: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x24120cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x241210: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x241210u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x884A78u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x884A78u, _value); } while (0);
    // 0x241214: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x241214u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x884A74u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x884A74u, _value); } while (0);
    // 0x241218: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x241218u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x884A7Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x884A7Cu, _value); } while (0);
    // 0x24121c: 0x14a4002b  bne         $a1, $a0, . + 4 + (0x2B << 2)
    ctx->pc = 0x24121Cu;
    {
        const bool branch_taken_0x24121c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        ctx->pc = 0x241220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24121Cu;
        // 0x241220: 0xa7a00010  sh          $zero, 0x10($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24121c) {
            ctx->pc = 0x2412CCu;
            goto label_2412cc;
        }
    }
    ctx->pc = 0x241224u;
    // 0x241224: 0x9782e0ac  lhu         $v0, -0x1F54($gp)
    ctx->pc = 0x241224u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294959276)));
    // 0x241228: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x241228u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x24122c: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x24122Cu;
    {
        const bool branch_taken_0x24122c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x241230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24122Cu;
        // 0x241230: 0x9783e0ae  lhu         $v1, -0x1F52($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294959278)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24122c) {
            ctx->pc = 0x241284u;
            goto label_241284;
        }
    }
    ctx->pc = 0x241234u;
    // 0x241234: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x241234u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x241238: 0x2442e268  addiu       $v0, $v0, -0x1D98
    ctx->pc = 0x241238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959720));
    // 0x24123c: 0x8f84e0b0  lw          $a0, -0x1F50($gp)
    ctx->pc = 0x24123cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959280)));
    // 0x241240: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x241240u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x241244: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x241244u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x241248: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x241248u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x24124c: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x24124cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x241250: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x241250u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x241254: 0x24a5d9f8  addiu       $a1, $a1, -0x2608
    ctx->pc = 0x241254u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957560));
    // 0x241258: 0x978ae0ac  lhu         $t2, -0x1F54($gp)
    ctx->pc = 0x241258u;
    SET_GPR_U32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294959276)));
    // 0x24125c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x24125cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241260: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x241260u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x241264: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x241264u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x241268: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x241268u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24126c: 0x240803e0  addiu       $t0, $zero, 0x3E0
    ctx->pc = 0x24126cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    // 0x241270: 0x240903f1  addiu       $t1, $zero, 0x3F1
    ctx->pc = 0x241270u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    // 0x241274: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x241274u;
    SET_GPR_U32(ctx, 31, 0x24127Cu);
    ctx->pc = 0x241278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241274u;
    // 0x241278: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x241274u, 0x24127Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24127Cu;
label_24127c:
    // 0x24127c: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x24127Cu;
    {
        const bool branch_taken_0x24127c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x241280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24127Cu;
        // 0x241280: 0x97a20010  lhu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24127c) {
            ctx->pc = 0x2413FCu;
            goto label_2413fc;
        }
    }
    ctx->pc = 0x241284u;
label_241284:
    // 0x241284: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x241284u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x241288: 0x8f84e0b0  lw          $a0, -0x1F50($gp)
    ctx->pc = 0x241288u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959280)));
    // 0x24128c: 0x2442e268  addiu       $v0, $v0, -0x1D98
    ctx->pc = 0x24128cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959720));
    // 0x241290: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x241290u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x241294: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x241294u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x241298: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x241298u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x24129c: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x24129cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x2412a0: 0x8c6b0000  lw          $t3, 0x0($v1)
    ctx->pc = 0x2412a0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2412a4: 0x24a5da90  addiu       $a1, $a1, -0x2570
    ctx->pc = 0x2412a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957712));
    // 0x2412a8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2412a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2412ac: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x2412acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2412b0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2412b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2412b4: 0x240803e0  addiu       $t0, $zero, 0x3E0
    ctx->pc = 0x2412b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    // 0x2412b8: 0x240903f1  addiu       $t1, $zero, 0x3F1
    ctx->pc = 0x2412b8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    // 0x2412bc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2412BCu;
    SET_GPR_U32(ctx, 31, 0x2412C4u);
    ctx->pc = 0x2412C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2412BCu;
    // 0x2412c0: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2412BCu, 0x2412C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2412C4u;
label_2412c4:
    // 0x2412c4: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x2412C4u;
    {
        const bool branch_taken_0x2412c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2412C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2412C4u;
        // 0x2412c8: 0x97a20010  lhu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2412c4) {
            ctx->pc = 0x2413FCu;
            goto label_2413fc;
        }
    }
    ctx->pc = 0x2412CCu;
label_2412cc:
    // 0x2412cc: 0x9382e0bd  lbu         $v0, -0x1F43($gp)
    ctx->pc = 0x2412ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294959293)));
    // 0x2412d0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2412D0u;
    {
        const bool branch_taken_0x2412d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2412D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2412D0u;
        // 0x2412d4: 0x8f85e0a4  lw          $a1, -0x1F5C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959268)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2412d0) {
            ctx->pc = 0x2412E0u;
            goto label_2412e0;
        }
    }
    ctx->pc = 0x2412D8u;
    // 0x2412d8: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x2412D8u;
    SET_GPR_U32(ctx, 31, 0x2412E0u);
    ctx->pc = 0x2412DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2412D8u;
    // 0x2412dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x2412D8u, 0x2412E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2412E0u;
label_2412e0:
    // 0x2412e0: 0x2785e0a4  addiu       $a1, $gp, -0x1F5C
    ctx->pc = 0x2412e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294959268));
    // 0x2412e4: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x2412E4u;
    SET_GPR_U32(ctx, 31, 0x2412ECu);
    ctx->pc = 0x2412E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2412E4u;
    // 0x2412e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x2412E4u, 0x2412ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2412ECu;
label_2412ec:
    // 0x2412ec: 0x9783e0ac  lhu         $v1, -0x1F54($gp)
    ctx->pc = 0x2412ecu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294959276)));
    // 0x2412f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2412f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2412f4: 0x2c630004  sltiu       $v1, $v1, 0x4
    ctx->pc = 0x2412f4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x2412f8: 0x10600022  beqz        $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x2412F8u;
    {
        const bool branch_taken_0x2412f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2412FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2412F8u;
        // 0x2412fc: 0xa382e0bd  sb          $v0, -0x1F43($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294959293), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2412f8) {
            ctx->pc = 0x241384u;
            goto label_241384;
        }
    }
    ctx->pc = 0x241300u;
    // 0x241300: 0x8f87e0b4  lw          $a3, -0x1F4C($gp)
    ctx->pc = 0x241300u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959284)));
    // 0x241304: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x241304u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x241308: 0x9788e0ac  lhu         $t0, -0x1F54($gp)
    ctx->pc = 0x241308u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294959276)));
    // 0x24130c: 0x24a5db18  addiu       $a1, $a1, -0x24E8
    ctx->pc = 0x24130cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957848));
    // 0x241310: 0x8f86e0a4  lw          $a2, -0x1F5C($gp)
    ctx->pc = 0x241310u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959268)));
    // 0x241314: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x241314u;
    SET_GPR_U32(ctx, 31, 0x24131Cu);
    ctx->pc = 0x241318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241314u;
    // 0x241318: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x241314u, 0x24131Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24131Cu;
label_24131c:
    // 0x24131c: 0x8f85e0a4  lw          $a1, -0x1F5C($gp)
    ctx->pc = 0x24131cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959268)));
    // 0x241320: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x241320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241324: 0xc1fe87a  jal         func_7FA1E8
    ctx->pc = 0x241324u;
    SET_GPR_U32(ctx, 31, 0x24132Cu);
    ctx->pc = 0x241328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241324u;
    // 0x241328: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA1E8u, 0x241324u, 0x24132Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24132Cu;
label_24132c:
    // 0x24132c: 0x8f86e0a4  lw          $a2, -0x1F5C($gp)
    ctx->pc = 0x24132cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959268)));
    // 0x241330: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x241330u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x241334: 0x8f87e0b4  lw          $a3, -0x1F4C($gp)
    ctx->pc = 0x241334u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959284)));
    // 0x241338: 0x24a5db58  addiu       $a1, $a1, -0x24A8
    ctx->pc = 0x241338u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957912));
    // 0x24133c: 0x9788e0ac  lhu         $t0, -0x1F54($gp)
    ctx->pc = 0x24133cu;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294959276)));
    // 0x241340: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x241340u;
    SET_GPR_U32(ctx, 31, 0x241348u);
    ctx->pc = 0x241344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241340u;
    // 0x241344: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x241340u, 0x241348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241348u;
label_241348:
    // 0x241348: 0x9783e0ae  lhu         $v1, -0x1F52($gp)
    ctx->pc = 0x241348u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294959278)));
    // 0x24134c: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x24134cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x241350: 0x2442e268  addiu       $v0, $v0, -0x1D98
    ctx->pc = 0x241350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959720));
    // 0x241354: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x241354u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x241358: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x241358u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x24135c: 0x8f87e0a4  lw          $a3, -0x1F5C($gp)
    ctx->pc = 0x24135cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959268)));
    // 0x241360: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x241360u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x241364: 0x8f89e0b0  lw          $t1, -0x1F50($gp)
    ctx->pc = 0x241364u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959280)));
    // 0x241368: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x241368u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x24136c: 0x24a5dba0  addiu       $a1, $a1, -0x2460
    ctx->pc = 0x24136cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957984));
    // 0x241370: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x241370u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241374: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x241374u;
    SET_GPR_U32(ctx, 31, 0x24137Cu);
    ctx->pc = 0x241378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241374u;
    // 0x241378: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x241374u, 0x24137Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24137Cu;
label_24137c:
    // 0x24137c: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x24137Cu;
    {
        const bool branch_taken_0x24137c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x241380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24137Cu;
        // 0x241380: 0x97a20010  lhu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24137c) {
            ctx->pc = 0x2413FCu;
            goto label_2413fc;
        }
    }
    ctx->pc = 0x241384u;
label_241384:
    // 0x241384: 0x8f87e0b4  lw          $a3, -0x1F4C($gp)
    ctx->pc = 0x241384u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959284)));
    // 0x241388: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x241388u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24138c: 0x8f86e0a4  lw          $a2, -0x1F5C($gp)
    ctx->pc = 0x24138cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959268)));
    // 0x241390: 0x24a5dbd8  addiu       $a1, $a1, -0x2428
    ctx->pc = 0x241390u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958040));
    // 0x241394: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x241394u;
    SET_GPR_U32(ctx, 31, 0x24139Cu);
    ctx->pc = 0x241398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241394u;
    // 0x241398: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x241394u, 0x24139Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24139Cu;
label_24139c:
    // 0x24139c: 0x8f85e0a4  lw          $a1, -0x1F5C($gp)
    ctx->pc = 0x24139cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959268)));
    // 0x2413a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2413a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2413a4: 0xc1fe87a  jal         func_7FA1E8
    ctx->pc = 0x2413A4u;
    SET_GPR_U32(ctx, 31, 0x2413ACu);
    ctx->pc = 0x2413A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2413A4u;
    // 0x2413a8: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA1E8u, 0x2413A4u, 0x2413ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2413ACu;
label_2413ac:
    // 0x2413ac: 0x8f86e0a4  lw          $a2, -0x1F5C($gp)
    ctx->pc = 0x2413acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959268)));
    // 0x2413b0: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2413b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2413b4: 0x8f87e0b4  lw          $a3, -0x1F4C($gp)
    ctx->pc = 0x2413b4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959284)));
    // 0x2413b8: 0x24a5dc08  addiu       $a1, $a1, -0x23F8
    ctx->pc = 0x2413b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958088));
    // 0x2413bc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2413BCu;
    SET_GPR_U32(ctx, 31, 0x2413C4u);
    ctx->pc = 0x2413C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2413BCu;
    // 0x2413c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2413BCu, 0x2413C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2413C4u;
label_2413c4:
    // 0x2413c4: 0x9783e0ae  lhu         $v1, -0x1F52($gp)
    ctx->pc = 0x2413c4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294959278)));
    // 0x2413c8: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x2413c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x2413cc: 0x2442e268  addiu       $v0, $v0, -0x1D98
    ctx->pc = 0x2413ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959720));
    // 0x2413d0: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2413d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2413d4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2413d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2413d8: 0x8f87e0a4  lw          $a3, -0x1F5C($gp)
    ctx->pc = 0x2413d8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959268)));
    // 0x2413dc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2413dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2413e0: 0x8f89e0b0  lw          $t1, -0x1F50($gp)
    ctx->pc = 0x2413e0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959280)));
    // 0x2413e4: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x2413e4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2413e8: 0x24a5dba0  addiu       $a1, $a1, -0x2460
    ctx->pc = 0x2413e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957984));
    // 0x2413ec: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2413ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2413f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2413F0u;
    SET_GPR_U32(ctx, 31, 0x2413F8u);
    ctx->pc = 0x2413F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2413F0u;
    // 0x2413f4: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2413F0u, 0x2413F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2413F8u;
label_2413f8:
    // 0x2413f8: 0x97a20010  lhu         $v0, 0x10($sp)
    ctx->pc = 0x2413f8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
label_2413fc:
    // 0x2413fc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2413fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x241400: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x241400u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x241404: 0xa782e0aa  sh          $v0, -0x1F56($gp)
    ctx->pc = 0x241404u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294959274), (uint16_t)GPR_U32(ctx, 2));
    // 0x241408: 0x3e00008  jr          $ra
    ctx->pc = 0x241408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24140Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241408u;
        // 0x24140c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241408u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x241410u;
}
