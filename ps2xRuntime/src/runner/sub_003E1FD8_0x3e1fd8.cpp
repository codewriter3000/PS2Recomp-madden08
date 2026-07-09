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

// Function: sub_003E1FD8
// Address: 0x3e1fd8 - 0x3e2208
void sub_003E1FD8_0x3e1fd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E1FD8_0x3e1fd8");
#endif

    switch (ctx->pc) {
        case 0x3e2044u: goto label_3e2044;
        case 0x3e205cu: goto label_3e205c;
        case 0x3e2088u: goto label_3e2088;
        case 0x3e20b8u: goto label_3e20b8;
        case 0x3e20f8u: goto label_3e20f8;
        case 0x3e2124u: goto label_3e2124;
        case 0x3e2138u: goto label_3e2138;
        case 0x3e2170u: goto label_3e2170;
        case 0x3e21d4u: goto label_3e21d4;
        default: break;
    }

    ctx->pc = 0x3e1fd8u;

    // 0x3e1fd8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3e1fd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x3e1fdc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3e1fdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x3e1fe0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3e1fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x3e1fe4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3e1fe4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1fe8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3e1fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3e1fec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3e1fecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1ff0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x3e1ff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x3e1ff4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x3e1ff4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1ff8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3e1ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x3e1ffc: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x3e1ffcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e2000: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x3e2000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x3e2004: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e2004u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3e2008: 0x96220010  lhu         $v0, 0x10($s1)
    ctx->pc = 0x3e2008u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x3e200c: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x3e200cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x3e2010: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x3E2010u;
    {
        const bool branch_taken_0x3e2010 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E2014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2010u;
        // 0x3e2014: 0x96150098  lhu         $s5, 0x98($s0) (Delay Slot)
        SET_GPR_U32(ctx, 21, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 152)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2010) {
            ctx->pc = 0x3E2044u;
            goto label_3e2044;
        }
    }
    ctx->pc = 0x3E2018u;
    // 0x3e2018: 0x2a0182d  daddu       $v1, $s5, $zero
    ctx->pc = 0x3e2018u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e201c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E201Cu;
    {
        const bool branch_taken_0x3e201c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E2020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E201Cu;
        // 0x3e2020: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e201c) {
            ctx->pc = 0x3E202Cu;
            goto label_3e202c;
        }
    }
    ctx->pc = 0x3E2024u;
    // 0x3e2024: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E2024u;
    {
        const bool branch_taken_0x3e2024 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E2028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2024u;
        // 0x3e2028: 0x3c060010  lui         $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2024) {
            ctx->pc = 0x3E2034u;
            goto label_3e2034;
        }
    }
    ctx->pc = 0x3E202Cu;
label_3e202c:
    // 0x3e202c: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x3E202Cu;
    {
        const bool branch_taken_0x3e202c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E2030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E202Cu;
        // 0x3e2030: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e202c) {
            ctx->pc = 0x3E21E0u;
            goto label_3e21e0;
        }
    }
    ctx->pc = 0x3E2034u;
label_3e2034:
    // 0x3e2034: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3e2034u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e2038: 0x24c61128  addiu       $a2, $a2, 0x1128
    ctx->pc = 0x3e2038u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4392));
    // 0x3e203c: 0xc0f86b6  jal         func_3E1AD8
    ctx->pc = 0x3E203Cu;
    SET_GPR_U32(ctx, 31, 0x3E2044u);
    ctx->pc = 0x3E2040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E203Cu;
    // 0x3e2040: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E1AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E1AD8u, 0x3E203Cu, 0x3E2044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E2044u;
label_3e2044:
    // 0x3e2044: 0x96020098  lhu         $v0, 0x98($s0)
    ctx->pc = 0x3e2044u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 152)));
    // 0x3e2048: 0x54400023  bnel        $v0, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x3E2048u;
    {
        const bool branch_taken_0x3e2048 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e2048) {
            ctx->pc = 0x3E204Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E2048u;
            // 0x3e204c: 0x96030098  lhu         $v1, 0x98($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 152)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E20D8u;
            goto label_3e20d8;
        }
    }
    ctx->pc = 0x3E2050u;
    // 0x3e2050: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3e2050u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e2054: 0xc0f8612  jal         func_3E1848
    ctx->pc = 0x3E2054u;
    SET_GPR_U32(ctx, 31, 0x3E205Cu);
    ctx->pc = 0x3E2058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E2054u;
    // 0x3e2058: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E1848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E1848u, 0x3E2054u, 0x3E205Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E205Cu;
label_3e205c:
    // 0x3e205c: 0x922301aa  lbu         $v1, 0x1AA($s1)
    ctx->pc = 0x3e205cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 426)));
    // 0x3e2060: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x3E2060u;
    {
        const bool branch_taken_0x3e2060 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E2064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2060u;
        // 0x3e2064: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2060) {
            ctx->pc = 0x3E208Cu;
            goto label_3e208c;
        }
    }
    ctx->pc = 0x3E2068u;
    // 0x3e2068: 0x8e0200b0  lw          $v0, 0xB0($s0)
    ctx->pc = 0x3e2068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 176)));
    // 0x3e206c: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x3E206Cu;
    {
        const bool branch_taken_0x3e206c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e206c) {
            ctx->pc = 0x3E2070u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E206Cu;
            // 0x3e2070: 0x8e0700b0  lw          $a3, 0xB0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E2090u;
            goto label_3e2090;
        }
    }
    ctx->pc = 0x3E2074u;
    // 0x3e2074: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3e2074u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e2078: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3e2078u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e207c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x3e207cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e2080: 0xc0f8564  jal         func_3E1590
    ctx->pc = 0x3E2080u;
    SET_GPR_U32(ctx, 31, 0x3E2088u);
    ctx->pc = 0x3E2084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E2080u;
    // 0x3e2084: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E1590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E1590u, 0x3E2080u, 0x3E2088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E2088u;
label_3e2088:
    // 0x3e2088: 0xae0200b0  sw          $v0, 0xB0($s0)
    ctx->pc = 0x3e2088u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 176), GPR_U32(ctx, 2));
label_3e208c:
    // 0x3e208c: 0x8e0700b0  lw          $a3, 0xB0($s0)
    ctx->pc = 0x3e208cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 176)));
label_3e2090:
    // 0x3e2090: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x3e2090u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3e2094: 0x8e2400a0  lw          $a0, 0xA0($s1)
    ctx->pc = 0x3e2094u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x3e2098: 0x26060070  addiu       $a2, $s0, 0x70
    ctx->pc = 0x3e2098u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    // 0x3e209c: 0x28e20001  slti        $v0, $a3, 0x1
    ctx->pc = 0x3e209cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)1) ? 1 : 0);
    // 0x3e20a0: 0x9608009c  lhu         $t0, 0x9C($s0)
    ctx->pc = 0x3e20a0u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 156)));
    // 0x3e20a4: 0x9609009a  lhu         $t1, 0x9A($s0)
    ctx->pc = 0x3e20a4u;
    SET_GPR_U32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 154)));
    // 0x3e20a8: 0x242380b  movn        $a3, $s2, $v0
    ctx->pc = 0x3e20a8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 18));
    // 0x3e20ac: 0x8e0a0008  lw          $t2, 0x8($s0)
    ctx->pc = 0x3e20acu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3e20b0: 0xc0fefc2  jal         func_3FBF08
    ctx->pc = 0x3E20B0u;
    SET_GPR_U32(ctx, 31, 0x3E20B8u);
    ctx->pc = 0x3E20B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E20B0u;
    // 0x3e20b4: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FBF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FBF08u, 0x3E20B0u, 0x3E20B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E20B8u;
label_3e20b8:
    // 0x3e20b8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3e20b8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e20bc: 0x4600003  bltz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E20BCu;
    {
        const bool branch_taken_0x3e20bc = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x3E20C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E20BCu;
        // 0x3e20c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e20bc) {
            ctx->pc = 0x3E20CCu;
            goto label_3e20cc;
        }
    }
    ctx->pc = 0x3E20C4u;
    // 0x3e20c4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3E20C4u;
    {
        const bool branch_taken_0x3e20c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E20C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E20C4u;
        // 0x3e20c8: 0xa60300b4  sh          $v1, 0xB4($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 180), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e20c4) {
            ctx->pc = 0x3E20D0u;
            goto label_3e20d0;
        }
    }
    ctx->pc = 0x3E20CCu;
label_3e20cc:
    // 0x3e20cc: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x3e20ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_3e20d0:
    // 0x3e20d0: 0xa6020098  sh          $v0, 0x98($s0)
    ctx->pc = 0x3e20d0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 152), (uint16_t)GPR_U32(ctx, 2));
    // 0x3e20d4: 0x96030098  lhu         $v1, 0x98($s0)
    ctx->pc = 0x3e20d4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 152)));
label_3e20d8:
    // 0x3e20d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3e20d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3e20dc: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E20DCu;
    {
        const bool branch_taken_0x3e20dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3E20E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E20DCu;
        // 0x3e20e0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e20dc) {
            ctx->pc = 0x3E20ECu;
            goto label_3e20ec;
        }
    }
    ctx->pc = 0x3E20E4u;
    // 0x3e20e4: 0x54620006  bnel        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3E20E4u;
    {
        const bool branch_taken_0x3e20e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3e20e4) {
            ctx->pc = 0x3E20E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E20E4u;
            // 0x3e20e8: 0x96030098  lhu         $v1, 0x98($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 152)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E2100u;
            goto label_3e2100;
        }
    }
    ctx->pc = 0x3E20ECu;
label_3e20ec:
    // 0x3e20ec: 0x8e2400a0  lw          $a0, 0xA0($s1)
    ctx->pc = 0x3e20ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x3e20f0: 0xc0ff00c  jal         func_3FC030
    ctx->pc = 0x3E20F0u;
    SET_GPR_U32(ctx, 31, 0x3E20F8u);
    ctx->pc = 0x3E20F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E20F0u;
    // 0x3e20f4: 0x860500b4  lh          $a1, 0xB4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 180)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC030u, 0x3E20F0u, 0x3E20F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E20F8u;
label_3e20f8:
    // 0x3e20f8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3e20f8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e20fc: 0x96030098  lhu         $v1, 0x98($s0)
    ctx->pc = 0x3e20fcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 152)));
label_3e2100:
    // 0x3e2100: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3e2100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3e2104: 0x54620024  bnel        $v1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x3E2104u;
    {
        const bool branch_taken_0x3e2104 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3e2104) {
            ctx->pc = 0x3E2108u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E2104u;
            // 0x3e2108: 0x96030098  lhu         $v1, 0x98($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 152)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E2198u;
            goto label_3e2198;
        }
    }
    ctx->pc = 0x3E210Cu;
    // 0x3e210c: 0x32620001  andi        $v0, $s3, 0x1
    ctx->pc = 0x3e210cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
    // 0x3e2110: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x3E2110u;
    {
        const bool branch_taken_0x3e2110 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E2114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2110u;
        // 0x3e2114: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2110) {
            ctx->pc = 0x3E2148u;
            goto label_3e2148;
        }
    }
    ctx->pc = 0x3E2118u;
    // 0x3e2118: 0x26050098  addiu       $a1, $s0, 0x98
    ctx->pc = 0x3e2118u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 152));
    // 0x3e211c: 0xc0f865e  jal         func_3E1978
    ctx->pc = 0x3E211Cu;
    SET_GPR_U32(ctx, 31, 0x3E2124u);
    ctx->pc = 0x3E2120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E211Cu;
    // 0x3e2120: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E1978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E1978u, 0x3E211Cu, 0x3E2124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E2124u;
label_3e2124:
    // 0x3e2124: 0x8e2400a0  lw          $a0, 0xA0($s1)
    ctx->pc = 0x3e2124u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x3e2128: 0x3c05736f  lui         $a1, 0x736F
    ctx->pc = 0x3e2128u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29551 << 16));
    // 0x3e212c: 0x34a5636b  ori         $a1, $a1, 0x636B
    ctx->pc = 0x3e212cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25451);
    // 0x3e2130: 0xc0ff054  jal         func_3FC150
    ctx->pc = 0x3E2130u;
    SET_GPR_U32(ctx, 31, 0x3E2138u);
    ctx->pc = 0x3E2134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E2130u;
    // 0x3e2134: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC150u, 0x3E2130u, 0x3E2138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E2138u;
label_3e2138:
    // 0x3e2138: 0xae2201b8  sw          $v0, 0x1B8($s1)
    ctx->pc = 0x3e2138u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 440), GPR_U32(ctx, 2));
    // 0x3e213c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3e213cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3e2140: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x3E2140u;
    {
        const bool branch_taken_0x3e2140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E2144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2140u;
        // 0x3e2144: 0xa6020098  sh          $v0, 0x98($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 152), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2140) {
            ctx->pc = 0x3E2194u;
            goto label_3e2194;
        }
    }
    ctx->pc = 0x3E2148u;
label_3e2148:
    // 0x3e2148: 0x32620080  andi        $v0, $s3, 0x80
    ctx->pc = 0x3e2148u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)128);
    // 0x3e214c: 0x50400012  beql        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x3E214Cu;
    {
        const bool branch_taken_0x3e214c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e214c) {
            ctx->pc = 0x3E2150u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E214Cu;
            // 0x3e2150: 0x96030098  lhu         $v1, 0x98($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 152)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E2198u;
            goto label_3e2198;
        }
    }
    ctx->pc = 0x3E2154u;
    // 0x3e2154: 0x9602009e  lhu         $v0, 0x9E($s0)
    ctx->pc = 0x3e2154u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 158)));
    // 0x3e2158: 0x5443000a  bnel        $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x3E2158u;
    {
        const bool branch_taken_0x3e2158 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x3e2158) {
            ctx->pc = 0x3E215Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E2158u;
            // 0x3e215c: 0x922201a9  lbu         $v0, 0x1A9($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 425)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E2184u;
            goto label_3e2184;
        }
    }
    ctx->pc = 0x3E2160u;
    // 0x3e2160: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3e2160u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e2164: 0x26050098  addiu       $a1, $s0, 0x98
    ctx->pc = 0x3e2164u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 152));
    // 0x3e2168: 0xc0f865e  jal         func_3E1978
    ctx->pc = 0x3E2168u;
    SET_GPR_U32(ctx, 31, 0x3E2170u);
    ctx->pc = 0x3E216Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E2168u;
    // 0x3e216c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E1978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E1978u, 0x3E2168u, 0x3E2170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E2170u;
label_3e2170:
    // 0x3e2170: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x3e2170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x3e2174: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x3e2174u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3e2178: 0xa6020098  sh          $v0, 0x98($s0)
    ctx->pc = 0x3e2178u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 152), (uint16_t)GPR_U32(ctx, 2));
    // 0x3e217c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3E217Cu;
    {
        const bool branch_taken_0x3e217c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E2180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E217Cu;
        // 0x3e2180: 0xa60300b4  sh          $v1, 0xB4($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 180), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e217c) {
            ctx->pc = 0x3E2194u;
            goto label_3e2194;
        }
    }
    ctx->pc = 0x3E2184u;
label_3e2184:
    // 0x3e2184: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x3E2184u;
    {
        const bool branch_taken_0x3e2184 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E2188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2184u;
        // 0x3e2188: 0x24030005  addiu       $v1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2184) {
            ctx->pc = 0x3E2190u;
            goto label_3e2190;
        }
    }
    ctx->pc = 0x3E218Cu;
    // 0x3e218c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x3e218cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3e2190:
    // 0x3e2190: 0xa6030098  sh          $v1, 0x98($s0)
    ctx->pc = 0x3e2190u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 152), (uint16_t)GPR_U32(ctx, 3));
label_3e2194:
    // 0x3e2194: 0x96030098  lhu         $v1, 0x98($s0)
    ctx->pc = 0x3e2194u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 152)));
label_3e2198:
    // 0x3e2198: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3e2198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3e219c: 0x54620008  bnel        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3E219Cu;
    {
        const bool branch_taken_0x3e219c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3e219c) {
            ctx->pc = 0x3E21A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E219Cu;
            // 0x3e21a0: 0x96080098  lhu         $t0, 0x98($s0) (Delay Slot)
            SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 152)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E21C0u;
            goto label_3e21c0;
        }
    }
    ctx->pc = 0x3E21A4u;
    // 0x3e21a4: 0x32620080  andi        $v0, $s3, 0x80
    ctx->pc = 0x3e21a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)128);
    // 0x3e21a8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3E21A8u;
    {
        const bool branch_taken_0x3e21a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E21ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E21A8u;
        // 0x3e21ac: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e21a8) {
            ctx->pc = 0x3E21BCu;
            goto label_3e21bc;
        }
    }
    ctx->pc = 0x3E21B0u;
    // 0x3e21b0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x3e21b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3e21b4: 0xa6020098  sh          $v0, 0x98($s0)
    ctx->pc = 0x3e21b4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 152), (uint16_t)GPR_U32(ctx, 2));
    // 0x3e21b8: 0xa60300b4  sh          $v1, 0xB4($s0)
    ctx->pc = 0x3e21b8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 180), (uint16_t)GPR_U32(ctx, 3));
label_3e21bc:
    // 0x3e21bc: 0x96080098  lhu         $t0, 0x98($s0)
    ctx->pc = 0x3e21bcu;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 152)));
label_3e21c0:
    // 0x3e21c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3e21c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e21c4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3e21c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e21c8: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x3e21c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e21cc: 0xc0f8674  jal         func_3E19D0
    ctx->pc = 0x3E21CCu;
    SET_GPR_U32(ctx, 31, 0x3E21D4u);
    ctx->pc = 0x3E21D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E21CCu;
    // 0x3e21d0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E19D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E19D0u, 0x3E21CCu, 0x3E21D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E21D4u;
label_3e21d4:
    // 0x3e21d4: 0x96020098  lhu         $v0, 0x98($s0)
    ctx->pc = 0x3e21d4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 152)));
    // 0x3e21d8: 0x38420005  xori        $v0, $v0, 0x5
    ctx->pc = 0x3e21d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)5);
    // 0x3e21dc: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x3e21dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3e21e0:
    // 0x3e21e0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3e21e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3e21e4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3e21e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3e21e8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3e21e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3e21ec: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3e21ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3e21f0: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x3e21f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3e21f4: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x3e21f4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e21f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e21f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e21fc: 0x3e00008  jr          $ra
    ctx->pc = 0x3E21FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E2200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E21FCu;
        // 0x3e2200: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E21FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E2204u;
    // 0x3e2204: 0x0  nop
    ctx->pc = 0x3e2204u;
    // NOP
}
