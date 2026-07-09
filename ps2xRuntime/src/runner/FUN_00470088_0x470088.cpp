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

// Function: FUN_00470088
// Address: 0x470088 - 0x4701c8
void FUN_00470088_0x470088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00470088_0x470088");
#endif

    switch (ctx->pc) {
        case 0x4700d8u: goto label_4700d8;
        case 0x4700f8u: goto label_4700f8;
        case 0x470148u: goto label_470148;
        default: break;
    }

    ctx->pc = 0x470088u;

    // 0x470088: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x470088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x47008c: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x47008cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x470090: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x470090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x470094: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x470094u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470098: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x470098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x47009c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x47009cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4700a0: 0xafa60060  sw          $a2, 0x60($sp)
    ctx->pc = 0x4700a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 6));
    // 0x4700a4: 0xafa70064  sw          $a3, 0x64($sp)
    ctx->pc = 0x4700a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 7));
    // 0x4700a8: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x4700a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x4700ac: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x4700acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x4700b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4700b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4700b4: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x4700b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x4700b8: 0x24a558d8  addiu       $a1, $a1, 0x58D8
    ctx->pc = 0x4700b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22744));
    // 0x4700bc: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x4700bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x4700c0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4700c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4700c4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x4700c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x4700c8: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x4700c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4700cc: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x4700ccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x4700d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4700D0u;
    SET_GPR_U32(ctx, 31, 0x4700D8u);
    ctx->pc = 0x4700D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4700D0u;
    // 0x4700d4: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4700D0u, 0x4700D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4700D8u;
label_4700d8:
    // 0x4700d8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4700d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4700dc: 0x83a40000  lb          $a0, 0x0($sp)
    ctx->pc = 0x4700dcu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4700e0: 0x10800028  beqz        $a0, . + 4 + (0x28 << 2)
    ctx->pc = 0x4700E0u;
    {
        const bool branch_taken_0x4700e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4700E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4700E0u;
        // 0x4700e4: 0x27b10001  addiu       $s1, $sp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4700e0) {
            ctx->pc = 0x470184u;
            goto label_470184;
        }
    }
    ctx->pc = 0x4700E8u;
    // 0x4700e8: 0x8fa20064  lw          $v0, 0x64($sp)
    ctx->pc = 0x4700e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x4700ec: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x4700ECu;
    {
        const bool branch_taken_0x4700ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4700F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4700ECu;
        // 0x4700f0: 0x24140025  addiu       $s4, $zero, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4700ec) {
            ctx->pc = 0x4701A0u;
            goto label_4701a0;
        }
    }
    ctx->pc = 0x4700F4u;
    // 0x4700f4: 0x0  nop
    ctx->pc = 0x4700f4u;
    // NOP
label_4700f8:
    // 0x4700f8: 0x1494000c  bne         $a0, $s4, . + 4 + (0xC << 2)
    ctx->pc = 0x4700F8u;
    {
        const bool branch_taken_0x4700f8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 20));
        if (branch_taken_0x4700f8) {
            ctx->pc = 0x47012Cu;
            goto label_47012c;
        }
    }
    ctx->pc = 0x470100u;
    // 0x470100: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x470100u;
    {
        const bool branch_taken_0x470100 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x470104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x470100u;
        // 0x470104: 0x8fa20060  lw          $v0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x470100) {
            ctx->pc = 0x470124u;
            goto label_470124;
        }
    }
    ctx->pc = 0x470108u;
    // 0x470108: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x470108u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x47010c: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x47010cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x470110: 0x8fa20064  lw          $v0, 0x64($sp)
    ctx->pc = 0x470110u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x470114: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x470114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x470118: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x470118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x47011c: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x47011cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
    // 0x470120: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x470120u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
label_470124:
    // 0x470124: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x470124u;
    {
        const bool branch_taken_0x470124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x470128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x470124u;
        // 0x470128: 0x2e100001  sltiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x470124) {
            ctx->pc = 0x47016Cu;
            goto label_47016c;
        }
    }
    ctx->pc = 0x47012Cu;
label_47012c:
    // 0x47012c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x47012Cu;
    {
        const bool branch_taken_0x47012c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x470130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47012Cu;
        // 0x470130: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47012c) {
            ctx->pc = 0x470150u;
            goto label_470150;
        }
    }
    ctx->pc = 0x470134u;
    // 0x470134: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x470134u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470138: 0x27a70060  addiu       $a3, $sp, 0x60
    ctx->pc = 0x470138u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x47013c: 0x27a80064  addiu       $t0, $sp, 0x64
    ctx->pc = 0x47013cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x470140: 0xc11bdc6  jal         func_46F718
    ctx->pc = 0x470140u;
    SET_GPR_U32(ctx, 31, 0x470148u);
    ctx->pc = 0x470144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x470140u;
    // 0x470144: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F718u, 0x470140u, 0x470148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x470148u;
label_470148:
    // 0x470148: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x470148u;
    {
        const bool branch_taken_0x470148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47014Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x470148u;
        // 0x47014c: 0x82240000  lb          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x470148) {
            ctx->pc = 0x470170u;
            goto label_470170;
        }
    }
    ctx->pc = 0x470150u;
label_470150:
    // 0x470150: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x470150u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x470154: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x470154u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x470158: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x470158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x47015c: 0x8fa20064  lw          $v0, 0x64($sp)
    ctx->pc = 0x47015cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x470160: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x470160u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
    // 0x470164: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x470164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x470168: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x470168u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
label_47016c:
    // 0x47016c: 0x82240000  lb          $a0, 0x0($s1)
    ctx->pc = 0x47016cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_470170:
    // 0x470170: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x470170u;
    {
        const bool branch_taken_0x470170 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x470174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x470170u;
        // 0x470174: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x470170) {
            ctx->pc = 0x470184u;
            goto label_470184;
        }
    }
    ctx->pc = 0x470178u;
    // 0x470178: 0x8fa20064  lw          $v0, 0x64($sp)
    ctx->pc = 0x470178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x47017c: 0x1440ffde  bnez        $v0, . + 4 + (-0x22 << 2)
    ctx->pc = 0x47017Cu;
    {
        const bool branch_taken_0x47017c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x47017c) {
            ctx->pc = 0x4700F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4700f8;
        }
    }
    ctx->pc = 0x470184u;
label_470184:
    // 0x470184: 0x8fa20064  lw          $v0, 0x64($sp)
    ctx->pc = 0x470184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x470188: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x470188u;
    {
        const bool branch_taken_0x470188 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47018Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x470188u;
        // 0x47018c: 0x8fa20060  lw          $v0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x470188) {
            ctx->pc = 0x4701A0u;
            goto label_4701a0;
        }
    }
    ctx->pc = 0x470190u;
    // 0x470190: 0x2403002e  addiu       $v1, $zero, 0x2E
    ctx->pc = 0x470190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x470194: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x470194u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x470198: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x470198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x47019c: 0xafa20060  sw          $v0, 0x60($sp)
    ctx->pc = 0x47019cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
label_4701a0:
    // 0x4701a0: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x4701a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4701a4: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x4701a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4701a8: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x4701a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4701ac: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x4701acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4701b0: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x4701b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4701b4: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x4701b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4701b8: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x4701b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4701bc: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x4701bcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x4701c0: 0x3e00008  jr          $ra
    ctx->pc = 0x4701C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4701C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4701C0u;
        // 0x4701c4: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4701C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4701C8u;
}
