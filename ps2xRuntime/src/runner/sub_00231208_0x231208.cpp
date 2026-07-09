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

// Function: sub_00231208
// Address: 0x231208 - 0x231498
void sub_00231208_0x231208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00231208_0x231208");
#endif

    switch (ctx->pc) {
        case 0x231238u: goto label_231238;
        case 0x231240u: goto label_231240;
        case 0x2312c4u: goto label_2312c4;
        case 0x231348u: goto label_231348;
        case 0x231388u: goto label_231388;
        case 0x2313d4u: goto label_2313d4;
        case 0x231440u: goto label_231440;
        case 0x231474u: goto label_231474;
        default: break;
    }

    ctx->pc = 0x231208u;

    // 0x231208: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x231208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x23120c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x23120cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x231210: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x231210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x231214: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x231214u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x231218: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x231218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x23121c: 0x241203ff  addiu       $s2, $zero, 0x3FF
    ctx->pc = 0x23121cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x231220: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x231220u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x231224: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x231224u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x231228: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x231228u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x23122c: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x23122cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x231230: 0xc19df78  jal         func_677DE0
    ctx->pc = 0x231230u;
    SET_GPR_U32(ctx, 31, 0x231238u);
    ctx->pc = 0x231234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231230u;
    // 0x231234: 0xafb20024  sw          $s2, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677DE0u, 0x231230u, 0x231238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231238u;
label_231238:
    // 0x231238: 0xc19df72  jal         func_677DC8
    ctx->pc = 0x231238u;
    SET_GPR_U32(ctx, 31, 0x231240u);
    ctx->pc = 0x23123Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231238u;
    // 0x23123c: 0x27a40024  addiu       $a0, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677DC8u, 0x231238u, 0x231240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231240u;
label_231240:
    // 0x231240: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x231240u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x231244: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x231244u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x231248: 0x246647c8  addiu       $a2, $v1, 0x47C8
    ctx->pc = 0x231248u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 18376));
    // 0x23124c: 0x8f85dccc  lw          $a1, -0x2334($gp)
    ctx->pc = 0x23124cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958284)));
    // 0x231250: 0xac6047c8  sw          $zero, 0x47C8($v1)
    ctx->pc = 0x231250u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x8847C8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8847C8u, _value); } while (0);
    // 0x231254: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x231254u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x231258: 0xacc20008  sw          $v0, 0x8($a2)
    ctx->pc = 0x231258u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x8847D0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8847D0u, _value); } while (0);
    // 0x23125c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23125cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x231260: 0xa4c00004  sh          $zero, 0x4($a2)
    ctx->pc = 0x231260u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x8847CCu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8847CCu, _value); } while (0);
    // 0x231264: 0xacc0000c  sw          $zero, 0xC($a2)
    ctx->pc = 0x231264u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x8847D4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8847D4u, _value); } while (0);
    // 0x231268: 0x14a40049  bne         $a1, $a0, . + 4 + (0x49 << 2)
    ctx->pc = 0x231268u;
    {
        const bool branch_taken_0x231268 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        ctx->pc = 0x23126Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231268u;
        // 0x23126c: 0xa7a00010  sh          $zero, 0x10($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231268) {
            ctx->pc = 0x231390u;
            goto label_231390;
        }
    }
    ctx->pc = 0x231270u;
    // 0x231270: 0x16320024  bne         $s1, $s2, . + 4 + (0x24 << 2)
    ctx->pc = 0x231270u;
    {
        const bool branch_taken_0x231270 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 18));
        ctx->pc = 0x231274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231270u;
        // 0x231274: 0x2a020015  slti        $v0, $s0, 0x15 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)21) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x231270) {
            ctx->pc = 0x231304u;
            goto label_231304;
        }
    }
    ctx->pc = 0x231278u;
    // 0x231278: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x231278u;
    {
        const bool branch_taken_0x231278 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23127Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231278u;
        // 0x23127c: 0x8f83dcac  lw          $v1, -0x2354($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958252)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231278) {
            ctx->pc = 0x2312CCu;
            goto label_2312cc;
        }
    }
    ctx->pc = 0x231280u;
    // 0x231280: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x231280u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x231284: 0x244295b0  addiu       $v0, $v0, -0x6A50
    ctx->pc = 0x231284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940080));
    // 0x231288: 0x8f84dcb0  lw          $a0, -0x2350($gp)
    ctx->pc = 0x231288u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958256)));
    // 0x23128c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23128cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x231290: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x231290u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x231294: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x231294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x231298: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x231298u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x23129c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x23129cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2312a0: 0x24a58bb8  addiu       $a1, $a1, -0x7448
    ctx->pc = 0x2312a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937528));
    // 0x2312a4: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x2312a4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2312a8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2312a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2312ac: 0x8faa0024  lw          $t2, 0x24($sp)
    ctx->pc = 0x2312acu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x2312b0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x2312b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2312b4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2312b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2312b8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2312b8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2312bc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2312BCu;
    SET_GPR_U32(ctx, 31, 0x2312C4u);
    ctx->pc = 0x2312C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2312BCu;
    // 0x2312c0: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2312BCu, 0x2312C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2312C4u;
label_2312c4:
    // 0x2312c4: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x2312C4u;
    {
        const bool branch_taken_0x2312c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2312C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2312C4u;
        // 0x2312c8: 0x97a20010  lhu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2312c4) {
            ctx->pc = 0x231478u;
            goto label_231478;
        }
    }
    ctx->pc = 0x2312CCu;
label_2312cc:
    // 0x2312cc: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x2312ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x2312d0: 0x8f84dcb0  lw          $a0, -0x2350($gp)
    ctx->pc = 0x2312d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958256)));
    // 0x2312d4: 0x244295b0  addiu       $v0, $v0, -0x6A50
    ctx->pc = 0x2312d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940080));
    // 0x2312d8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2312d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2312dc: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2312dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2312e0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2312e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2312e4: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x2312e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x2312e8: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x2312e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2312ec: 0x24a58ca8  addiu       $a1, $a1, -0x7358
    ctx->pc = 0x2312ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937768));
    // 0x2312f0: 0x8fa90024  lw          $t1, 0x24($sp)
    ctx->pc = 0x2312f0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x2312f4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x2312f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2312f8: 0x8c6b0000  lw          $t3, 0x0($v1)
    ctx->pc = 0x2312f8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2312fc: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2312FCu;
    {
        const bool branch_taken_0x2312fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x231300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2312FCu;
        // 0x231300: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2312fc) {
            ctx->pc = 0x231340u;
            goto label_231340;
        }
    }
    ctx->pc = 0x231304u;
label_231304:
    // 0x231304: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x231304u;
    {
        const bool branch_taken_0x231304 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x231308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231304u;
        // 0x231308: 0x8f83dcac  lw          $v1, -0x2354($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958252)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231304) {
            ctx->pc = 0x231350u;
            goto label_231350;
        }
    }
    ctx->pc = 0x23130Cu;
    // 0x23130c: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x23130cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x231310: 0x8f84dcb0  lw          $a0, -0x2350($gp)
    ctx->pc = 0x231310u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958256)));
    // 0x231314: 0x244295b0  addiu       $v0, $v0, -0x6A50
    ctx->pc = 0x231314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940080));
    // 0x231318: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x231318u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23131c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23131cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x231320: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x231320u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x231324: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x231324u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x231328: 0x8c6b0000  lw          $t3, 0x0($v1)
    ctx->pc = 0x231328u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23132c: 0x24a58d80  addiu       $a1, $a1, -0x7280
    ctx->pc = 0x23132cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937984));
    // 0x231330: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x231330u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x231334: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x231334u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x231338: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x231338u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x23133c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x23133cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_231340:
    // 0x231340: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x231340u;
    SET_GPR_U32(ctx, 31, 0x231348u);
    ctx->pc = 0x231344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231340u;
    // 0x231344: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x231340u, 0x231348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231348u;
label_231348:
    // 0x231348: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x231348u;
    {
        const bool branch_taken_0x231348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23134Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231348u;
        // 0x23134c: 0x97a20010  lhu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231348) {
            ctx->pc = 0x231478u;
            goto label_231478;
        }
    }
    ctx->pc = 0x231350u;
label_231350:
    // 0x231350: 0x8f82dcac  lw          $v0, -0x2354($gp)
    ctx->pc = 0x231350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958252)));
    // 0x231354: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x231354u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x231358: 0x246395b0  addiu       $v1, $v1, -0x6A50
    ctx->pc = 0x231358u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940080));
    // 0x23135c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23135cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x231360: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x231360u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x231364: 0x8f8bdcb0  lw          $t3, -0x2350($gp)
    ctx->pc = 0x231364u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958256)));
    // 0x231368: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x231368u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23136c: 0x24a58e00  addiu       $a1, $a1, -0x7200
    ctx->pc = 0x23136cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938112));
    // 0x231370: 0x8c4a0000  lw          $t2, 0x0($v0)
    ctx->pc = 0x231370u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x231374: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x231374u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x231378: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x231378u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x23137c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x23137cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x231380: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x231380u;
    SET_GPR_U32(ctx, 31, 0x231388u);
    ctx->pc = 0x231384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231380u;
    // 0x231384: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x231380u, 0x231388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231388u;
label_231388:
    // 0x231388: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x231388u;
    {
        const bool branch_taken_0x231388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23138Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231388u;
        // 0x23138c: 0x97a20010  lhu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231388) {
            ctx->pc = 0x231478u;
            goto label_231478;
        }
    }
    ctx->pc = 0x231390u;
label_231390:
    // 0x231390: 0x1632001d  bne         $s1, $s2, . + 4 + (0x1D << 2)
    ctx->pc = 0x231390u;
    {
        const bool branch_taken_0x231390 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 18));
        ctx->pc = 0x231394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231390u;
        // 0x231394: 0x2a020015  slti        $v0, $s0, 0x15 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)21) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x231390) {
            ctx->pc = 0x231408u;
            goto label_231408;
        }
    }
    ctx->pc = 0x231398u;
    // 0x231398: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x231398u;
    {
        const bool branch_taken_0x231398 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23139Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231398u;
        // 0x23139c: 0x8f82dcac  lw          $v0, -0x2354($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958252)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231398) {
            ctx->pc = 0x2313DCu;
            goto label_2313dc;
        }
    }
    ctx->pc = 0x2313A0u;
    // 0x2313a0: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x2313a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x2313a4: 0x246395b0  addiu       $v1, $v1, -0x6A50
    ctx->pc = 0x2313a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940080));
    // 0x2313a8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2313a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2313ac: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2313acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2313b0: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x2313b0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2313b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2313b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2313b8: 0x8fa90024  lw          $t1, 0x24($sp)
    ctx->pc = 0x2313b8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x2313bc: 0x8c4a0000  lw          $t2, 0x0($v0)
    ctx->pc = 0x2313bcu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2313c0: 0x24a58e70  addiu       $a1, $a1, -0x7190
    ctx->pc = 0x2313c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938224));
    // 0x2313c4: 0x8f8bdcb0  lw          $t3, -0x2350($gp)
    ctx->pc = 0x2313c4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958256)));
    // 0x2313c8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2313c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2313cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2313CCu;
    SET_GPR_U32(ctx, 31, 0x2313D4u);
    ctx->pc = 0x2313D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2313CCu;
    // 0x2313d0: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2313CCu, 0x2313D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2313D4u;
label_2313d4:
    // 0x2313d4: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x2313D4u;
    {
        const bool branch_taken_0x2313d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2313D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2313D4u;
        // 0x2313d8: 0x97a20010  lhu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2313d4) {
            ctx->pc = 0x231478u;
            goto label_231478;
        }
    }
    ctx->pc = 0x2313DCu;
label_2313dc:
    // 0x2313dc: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x2313dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x2313e0: 0x246395b0  addiu       $v1, $v1, -0x6A50
    ctx->pc = 0x2313e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940080));
    // 0x2313e4: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2313e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2313e8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2313e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2313ec: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x2313ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2313f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2313f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2313f4: 0x8fa80024  lw          $t0, 0x24($sp)
    ctx->pc = 0x2313f4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x2313f8: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x2313f8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2313fc: 0x24a58f30  addiu       $a1, $a1, -0x70D0
    ctx->pc = 0x2313fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938416));
    // 0x231400: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x231400u;
    {
        const bool branch_taken_0x231400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x231404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231400u;
        // 0x231404: 0x8f8adcb0  lw          $t2, -0x2350($gp) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231400) {
            ctx->pc = 0x231438u;
            goto label_231438;
        }
    }
    ctx->pc = 0x231408u;
label_231408:
    // 0x231408: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x231408u;
    {
        const bool branch_taken_0x231408 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23140Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231408u;
        // 0x23140c: 0x8f82dcac  lw          $v0, -0x2354($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958252)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231408) {
            ctx->pc = 0x231448u;
            goto label_231448;
        }
    }
    ctx->pc = 0x231410u;
    // 0x231410: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x231410u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x231414: 0x246395b0  addiu       $v1, $v1, -0x6A50
    ctx->pc = 0x231414u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940080));
    // 0x231418: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x231418u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23141c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x23141cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x231420: 0x8f8adcb0  lw          $t2, -0x2350($gp)
    ctx->pc = 0x231420u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958256)));
    // 0x231424: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x231424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x231428: 0x24a58fd8  addiu       $a1, $a1, -0x7028
    ctx->pc = 0x231428u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938584));
    // 0x23142c: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x23142cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x231430: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x231430u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x231434: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x231434u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_231438:
    // 0x231438: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x231438u;
    SET_GPR_U32(ctx, 31, 0x231440u);
    ctx->pc = 0x23143Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231438u;
    // 0x23143c: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x231438u, 0x231440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231440u;
label_231440:
    // 0x231440: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x231440u;
    {
        const bool branch_taken_0x231440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x231444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231440u;
        // 0x231444: 0x97a20010  lhu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231440) {
            ctx->pc = 0x231478u;
            goto label_231478;
        }
    }
    ctx->pc = 0x231448u;
label_231448:
    // 0x231448: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x231448u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x23144c: 0x246395b0  addiu       $v1, $v1, -0x6A50
    ctx->pc = 0x23144cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940080));
    // 0x231450: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x231450u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x231454: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x231454u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x231458: 0x8f89dcb0  lw          $t1, -0x2350($gp)
    ctx->pc = 0x231458u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958256)));
    // 0x23145c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23145cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x231460: 0x24a57430  addiu       $a1, $a1, 0x7430
    ctx->pc = 0x231460u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29744));
    // 0x231464: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x231464u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x231468: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x231468u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23146c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23146Cu;
    SET_GPR_U32(ctx, 31, 0x231474u);
    ctx->pc = 0x231470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23146Cu;
    // 0x231470: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23146Cu, 0x231474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231474u;
label_231474:
    // 0x231474: 0x97a20010  lhu         $v0, 0x10($sp)
    ctx->pc = 0x231474u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
label_231478:
    // 0x231478: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x231478u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23147c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x23147cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x231480: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x231480u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x231484: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x231484u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x231488: 0xa782dcb6  sh          $v0, -0x234A($gp)
    ctx->pc = 0x231488u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294958262), (uint16_t)GPR_U32(ctx, 2));
    // 0x23148c: 0x3e00008  jr          $ra
    ctx->pc = 0x23148Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x231490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23148Cu;
        // 0x231490: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23148Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x231494u;
    // 0x231494: 0x0  nop
    ctx->pc = 0x231494u;
    // NOP
}
