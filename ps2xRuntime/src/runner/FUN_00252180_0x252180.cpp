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

// Function: FUN_00252180
// Address: 0x252180 - 0x252310
void FUN_00252180_0x252180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00252180_0x252180");
#endif

    switch (ctx->pc) {
        case 0x2521b8u: goto label_2521b8;
        case 0x2521dcu: goto label_2521dc;
        case 0x252218u: goto label_252218;
        case 0x25222cu: goto label_25222c;
        case 0x25223cu: goto label_25223c;
        case 0x25225cu: goto label_25225c;
        case 0x252274u: goto label_252274;
        case 0x252284u: goto label_252284;
        case 0x2522a4u: goto label_2522a4;
        case 0x2522b8u: goto label_2522b8;
        case 0x2522c8u: goto label_2522c8;
        case 0x2522d8u: goto label_2522d8;
        case 0x2522ecu: goto label_2522ec;
        default: break;
    }

    ctx->pc = 0x252180u;

    // 0x252180: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x252180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x252184: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x252184u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x252188: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x252188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x25218c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x25218cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x252190: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x252190u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252194: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x252194u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252198: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x252198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x25219c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x25219cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2521a0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2521a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2521a4: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x2521a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x2521a8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x2521a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x2521ac: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2521acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2521b0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2521B0u;
    SET_GPR_U32(ctx, 31, 0x2521B8u);
    ctx->pc = 0x2521B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2521B0u;
    // 0x2521b4: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2521B0u, 0x2521B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2521B8u;
label_2521b8:
    // 0x2521b8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2521b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x2521bc: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2521bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2521c0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2521c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x2521c4: 0x96270022  lhu         $a3, 0x22($s1)
    ctx->pc = 0x2521c4u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 34)));
    // 0x2521c8: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x2521c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x2521cc: 0x24a53558  addiu       $a1, $a1, 0x3558
    ctx->pc = 0x2521ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13656));
    // 0x2521d0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x2521d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2521d4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2521D4u;
    SET_GPR_U32(ctx, 31, 0x2521DCu);
    ctx->pc = 0x2521D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2521D4u;
    // 0x2521d8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2521D4u, 0x2521DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2521DCu;
label_2521dc:
    // 0x2521dc: 0x1440003f  bnez        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x2521DCu;
    {
        const bool branch_taken_0x2521dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2521E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2521DCu;
        // 0x2521e0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2521dc) {
            ctx->pc = 0x2522DCu;
            goto label_2522dc;
        }
    }
    ctx->pc = 0x2521E4u;
    // 0x2521e4: 0x97a20010  lhu         $v0, 0x10($sp)
    ctx->pc = 0x2521e4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2521e8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2521e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2521ec: 0x92230027  lbu         $v1, 0x27($s1)
    ctx->pc = 0x2521ecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 39)));
    // 0x2521f0: 0x24a535b8  addiu       $a1, $a1, 0x35B8
    ctx->pc = 0x2521f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13752));
    // 0x2521f4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2521F4u;
    {
        const bool branch_taken_0x2521f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2521f4) {
            ctx->pc = 0x2521F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2521F4u;
            // 0x2521f8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2521FCu;
            goto label_2521fc;
        }
    }
    ctx->pc = 0x2521FCu;
label_2521fc:
    // 0x2521fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2521fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252200: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x252200u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x252204: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x252204u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252208: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x252208u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25220c: 0x4010  mfhi        $t0
    ctx->pc = 0x25220cu;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x252210: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x252210u;
    SET_GPR_U32(ctx, 31, 0x252218u);
    ctx->pc = 0x252214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252210u;
    // 0x252214: 0xa7a80004  sh          $t0, 0x4($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x252210u, 0x252218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252218u;
label_252218:
    // 0x252218: 0x14400030  bnez        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x252218u;
    {
        const bool branch_taken_0x252218 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25221Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252218u;
        // 0x25221c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252218) {
            ctx->pc = 0x2522DCu;
            goto label_2522dc;
        }
    }
    ctx->pc = 0x252220u;
    // 0x252220: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x252220u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x252224: 0xc1f6248  jal         func_7D8920
    ctx->pc = 0x252224u;
    SET_GPR_U32(ctx, 31, 0x25222Cu);
    ctx->pc = 0x252228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252224u;
    // 0x252228: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8920u, 0x252224u, 0x25222Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25222Cu;
label_25222c:
    // 0x25222c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x25222cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252230: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x252230u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x252234: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x252234u;
    SET_GPR_U32(ctx, 31, 0x25223Cu);
    ctx->pc = 0x252238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252234u;
    // 0x252238: 0x26040001  addiu       $a0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x252234u, 0x25223Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25223Cu;
label_25223c:
    // 0x25223c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x25223cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252240: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x252240u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x252244: 0xa2400000  sb          $zero, 0x0($s2)
    ctx->pc = 0x252244u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x252248: 0x2501021  addu        $v0, $s2, $s0
    ctx->pc = 0x252248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x25224c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x25224cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252250: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x252250u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252254: 0xc1f5f64  jal         func_7D7D90
    ctx->pc = 0x252254u;
    SET_GPR_U32(ctx, 31, 0x25225Cu);
    ctx->pc = 0x252258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252254u;
    // 0x252258: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7D90u, 0x252254u, 0x25225Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25225Cu;
label_25225c:
    // 0x25225c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x25225cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252260: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x252260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252264: 0x26250018  addiu       $a1, $s1, 0x18
    ctx->pc = 0x252264u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x252268: 0x26260014  addiu       $a2, $s1, 0x14
    ctx->pc = 0x252268u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x25226c: 0xc094734  jal         func_251CD0
    ctx->pc = 0x25226Cu;
    SET_GPR_U32(ctx, 31, 0x252274u);
    ctx->pc = 0x252270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25226Cu;
    // 0x252270: 0x2627001c  addiu       $a3, $s1, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251CD0u, 0x25226Cu, 0x252274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252274u;
label_252274:
    // 0x252274: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x252274u;
    {
        const bool branch_taken_0x252274 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x252274) {
            ctx->pc = 0x2522D0u;
            goto label_2522d0;
        }
    }
    ctx->pc = 0x25227Cu;
    // 0x25227c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x25227Cu;
    SET_GPR_U32(ctx, 31, 0x252284u);
    ctx->pc = 0x252280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25227Cu;
    // 0x252280: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x25227Cu, 0x252284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252284u;
label_252284:
    // 0x252284: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x252284u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x252288: 0x24450001  addiu       $a1, $v0, 0x1
    ctx->pc = 0x252288u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x25228c: 0x8e270004  lw          $a3, 0x4($s1)
    ctx->pc = 0x25228cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x252290: 0x8e280008  lw          $t0, 0x8($s1)
    ctx->pc = 0x252290u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x252294: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x252294u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252298: 0x8e29000c  lw          $t1, 0xC($s1)
    ctx->pc = 0x252298u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x25229c: 0xc19789c  jal         func_65E270
    ctx->pc = 0x25229Cu;
    SET_GPR_U32(ctx, 31, 0x2522A4u);
    ctx->pc = 0x2522A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25229Cu;
    // 0x2522a0: 0x8e2a0010  lw          $t2, 0x10($s1) (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E270u, 0x25229Cu, 0x2522A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2522A4u;
label_2522a4:
    // 0x2522a4: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2522A4u;
    {
        const bool branch_taken_0x2522a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2522A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2522A4u;
        // 0x2522a8: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2522a4) {
            ctx->pc = 0x2522D0u;
            goto label_2522d0;
        }
    }
    ctx->pc = 0x2522ACu;
    // 0x2522ac: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x2522acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x2522b0: 0xc1eb9ea  jal         func_7AE7A8
    ctx->pc = 0x2522B0u;
    SET_GPR_U32(ctx, 31, 0x2522B8u);
    ctx->pc = 0x2522B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2522B0u;
    // 0x2522b4: 0x24a5bdb0  addiu       $a1, $a1, -0x4250 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE7A8u, 0x2522B0u, 0x2522B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2522B8u;
label_2522b8:
    // 0x2522b8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2522B8u;
    {
        const bool branch_taken_0x2522b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2522BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2522B8u;
        // 0x2522bc: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2522b8) {
            ctx->pc = 0x2522D0u;
            goto label_2522d0;
        }
    }
    ctx->pc = 0x2522C0u;
    // 0x2522c0: 0xc09465c  jal         func_251970
    ctx->pc = 0x2522C0u;
    SET_GPR_U32(ctx, 31, 0x2522C8u);
    ctx->pc = 0x2522C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2522C0u;
    // 0x2522c4: 0x8e240018  lw          $a0, 0x18($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251970u, 0x2522C0u, 0x2522C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2522C8u;
label_2522c8:
    // 0x2522c8: 0xa2220026  sb          $v0, 0x26($s1)
    ctx->pc = 0x2522c8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 38), (uint8_t)GPR_U32(ctx, 2));
    // 0x2522cc: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x2522ccu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2522d0:
    // 0x2522d0: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x2522D0u;
    SET_GPR_U32(ctx, 31, 0x2522D8u);
    ctx->pc = 0x2522D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2522D0u;
    // 0x2522d4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x2522D0u, 0x2522D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2522D8u;
label_2522d8:
    // 0x2522d8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2522d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2522dc:
    // 0x2522dc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2522DCu;
    {
        const bool branch_taken_0x2522dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2522E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2522DCu;
        // 0x2522e0: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2522dc) {
            ctx->pc = 0x2522F0u;
            goto label_2522f0;
        }
    }
    ctx->pc = 0x2522E4u;
    // 0x2522e4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2522E4u;
    SET_GPR_U32(ctx, 31, 0x2522ECu);
    ctx->pc = 0x2522E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2522E4u;
    // 0x2522e8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2522E4u, 0x2522ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2522ECu;
label_2522ec:
    // 0x2522ec: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x2522ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2522f0:
    // 0x2522f0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x2522f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2522f4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x2522f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2522f8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x2522f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2522fc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2522fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x252300: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x252300u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x252304: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x252304u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x252308: 0x3e00008  jr          $ra
    ctx->pc = 0x252308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25230Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252308u;
        // 0x25230c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x252310u;
}
