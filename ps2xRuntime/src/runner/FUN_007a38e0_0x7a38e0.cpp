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

// Function: FUN_007a38e0
// Address: 0x7a38e0 - 0x7a3a40
void FUN_007a38e0_0x7a38e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a38e0_0x7a38e0");
#endif

    switch (ctx->pc) {
        case 0x7a391cu: goto label_7a391c;
        case 0x7a3940u: goto label_7a3940;
        case 0x7a3980u: goto label_7a3980;
        case 0x7a39c8u: goto label_7a39c8;
        default: break;
    }

    ctx->pc = 0x7a38e0u;

    // 0x7a38e0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x7a38e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x7a38e4: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x7a38e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x7a38e8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x7a38e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x7a38ec: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x7a38ecu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a38f0: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x7a38f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x7a38f4: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x7a38f4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a38f8: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x7a38f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x7a38fc: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x7a38fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x7a3900: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x7a3900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x7a3904: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x7a3904u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x7a3908: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x7a3908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x7a390c: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x7a390cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x7a3910: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x7a3910u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x7a3914: 0xc1e851a  jal         func_7A1468
    ctx->pc = 0x7A3914u;
    SET_GPR_U32(ctx, 31, 0x7A391Cu);
    ctx->pc = 0x7A3918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A3914u;
    // 0x7a3918: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A1468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A1468u, 0x7A3914u, 0x7A391Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A391Cu;
label_7a391c:
    // 0x7a391c: 0x1040003d  beqz        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x7A391Cu;
    {
        const bool branch_taken_0x7a391c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A3920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A391Cu;
        // 0x7a3920: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a391c) {
            ctx->pc = 0x7A3A14u;
            goto label_7a3a14;
        }
    }
    ctx->pc = 0x7A3924u;
    // 0x7a3924: 0x92c20002  lbu         $v0, 0x2($s6)
    ctx->pc = 0x7a3924u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 2)));
    // 0x7a3928: 0x2f082  srl         $fp, $v0, 2
    ctx->pc = 0x7a3928u;
    SET_GPR_S32(ctx, 30, (int32_t)SRL32(GPR_U32(ctx, 2), 2));
    // 0x7a392c: 0x13c00039  beqz        $fp, . + 4 + (0x39 << 2)
    ctx->pc = 0x7A392Cu;
    {
        const bool branch_taken_0x7a392c = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A3930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A392Cu;
        // 0x7a3930: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a392c) {
            ctx->pc = 0x7A3A14u;
            goto label_7a3a14;
        }
    }
    ctx->pc = 0x7A3934u;
    // 0x7a3934: 0x26c20008  addiu       $v0, $s6, 0x8
    ctx->pc = 0x7a3934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    // 0x7a3938: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x7a3938u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x7a393c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x7a393cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_7a3940:
    // 0x7a3940: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7a3940u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a3944: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x7a3944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7a3948: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7a3948u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7a394c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7a394cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x7a3950: 0x2c39021  addu        $s2, $s6, $v1
    ctx->pc = 0x7a3950u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 3)));
    // 0x7a3954: 0x82420004  lb          $v0, 0x4($s2)
    ctx->pc = 0x7a3954u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7a3958: 0x18400029  blez        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x7A3958u;
    {
        const bool branch_taken_0x7a3958 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x7A395Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3958u;
        // 0x7a395c: 0x24950001  addiu       $s5, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a3958) {
            ctx->pc = 0x7A3A00u;
            goto label_7a3a00;
        }
    }
    ctx->pc = 0x7A3960u;
    // 0x7a3960: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x7a3960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7a3964: 0x240700fe  addiu       $a3, $zero, 0xFE
    ctx->pc = 0x7a3964u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x7a3968: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x7a3968u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7a396c: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x7a396cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
    // 0x7a3970: 0x26f40092  addiu       $s4, $s7, 0x92
    ctx->pc = 0x7a3970u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 23), 146));
    // 0x7a3974: 0x26500008  addiu       $s0, $s2, 0x8
    ctx->pc = 0x7a3974u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x7a3978: 0x579821  addu        $s3, $v0, $s7
    ctx->pc = 0x7a3978u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x7a397c: 0x0  nop
    ctx->pc = 0x7a397cu;
    // NOP
label_7a3980:
    // 0x7a3980: 0x92020004  lbu         $v0, 0x4($s0)
    ctx->pc = 0x7a3980u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7a3984: 0x5447001a  bnel        $v0, $a3, . + 4 + (0x1A << 2)
    ctx->pc = 0x7A3984u;
    {
        const bool branch_taken_0x7a3984 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        if (branch_taken_0x7a3984) {
            ctx->pc = 0x7A3988u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A3984u;
            // 0x7a3988: 0x82420004  lb          $v0, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A39F0u;
            goto label_7a39f0;
        }
    }
    ctx->pc = 0x7A398Cu;
    // 0x7a398c: 0x92020006  lbu         $v0, 0x6($s0)
    ctx->pc = 0x7a398cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x7a3990: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x7a3990u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x7a3994: 0x54400016  bnel        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x7A3994u;
    {
        const bool branch_taken_0x7a3994 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7a3994) {
            ctx->pc = 0x7A3998u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A3994u;
            // 0x7a3998: 0x82420004  lb          $v0, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A39F0u;
            goto label_7a39f0;
        }
    }
    ctx->pc = 0x7A399Cu;
    // 0x7a399c: 0x86620004  lh          $v0, 0x4($s3)
    ctx->pc = 0x7a399cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x7a39a0: 0x8cc4c560  lw          $a0, -0x3AA0($a2)
    ctx->pc = 0x7a39a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294952288)));
    // 0x7a39a4: 0x9263000a  lbu         $v1, 0xA($s3)
    ctx->pc = 0x7a39a4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 10)));
    // 0x7a39a8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x7a39a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x7a39ac: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7a39acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7a39b0: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x7a39b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x7a39b4: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x7a39b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7a39b8: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x7a39b8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7a39bc: 0x7fa60010  sq          $a2, 0x10($sp)
    ctx->pc = 0x7a39bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 6));
    // 0x7a39c0: 0xc1e94cc  jal         func_7A5330
    ctx->pc = 0x7A39C0u;
    SET_GPR_U32(ctx, 31, 0x7A39C8u);
    ctx->pc = 0x7A39C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A39C0u;
    // 0x7a39c4: 0x7fa70020  sq          $a3, 0x20($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5330u, 0x7A39C0u, 0x7A39C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A39C8u;
label_7a39c8:
    // 0x7a39c8: 0x7ba60010  lq          $a2, 0x10($sp)
    ctx->pc = 0x7a39c8u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a39cc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7A39CCu;
    {
        const bool branch_taken_0x7a39cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A39D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A39CCu;
        // 0x7a39d0: 0x7ba70020  lq          $a3, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a39cc) {
            ctx->pc = 0x7A39ECu;
            goto label_7a39ec;
        }
    }
    ctx->pc = 0x7A39D4u;
    // 0x7a39d4: 0x512021  addu        $a0, $v0, $s1
    ctx->pc = 0x7a39d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x7a39d8: 0x92050006  lbu         $a1, 0x6($s0)
    ctx->pc = 0x7a39d8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x7a39dc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7a39dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a39e0: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x7a39e0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7a39e4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x7a39e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x7a39e8: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x7a39e8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
label_7a39ec:
    // 0x7a39ec: 0x82420004  lb          $v0, 0x4($s2)
    ctx->pc = 0x7a39ecu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
label_7a39f0:
    // 0x7a39f0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x7a39f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x7a39f4: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x7a39f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7a39f8: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x7A39F8u;
    {
        const bool branch_taken_0x7a39f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A39FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A39F8u;
        // 0x7a39fc: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a39f8) {
            ctx->pc = 0x7A3980u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a3980;
        }
    }
    ctx->pc = 0x7A3A00u;
label_7a3a00:
    // 0x7a3a00: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x7a3a00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a3a04: 0x9e102a  slt         $v0, $a0, $fp
    ctx->pc = 0x7a3a04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 30)) ? 1 : 0);
    // 0x7a3a08: 0x1440ffcd  bnez        $v0, . + 4 + (-0x33 << 2)
    ctx->pc = 0x7A3A08u;
    {
        const bool branch_taken_0x7a3a08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A3A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3A08u;
        // 0x7a3a0c: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a3a08) {
            ctx->pc = 0x7A3940u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a3940;
        }
    }
    ctx->pc = 0x7A3A10u;
    // 0x7a3a10: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x7a3a10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_7a3a14:
    // 0x7a3a14: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x7a3a14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x7a3a18: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x7a3a18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7a3a1c: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x7a3a1cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7a3a20: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x7a3a20u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7a3a24: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x7a3a24u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7a3a28: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x7a3a28u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7a3a2c: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x7a3a2cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7a3a30: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x7a3a30u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7a3a34: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x7a3a34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7a3a38: 0x3e00008  jr          $ra
    ctx->pc = 0x7A3A38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A3A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3A38u;
        // 0x7a3a3c: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A3A38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A3A40u;
}
