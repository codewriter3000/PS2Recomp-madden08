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

// Function: sub_0078BF68
// Address: 0x78bf68 - 0x78c140
void sub_0078BF68_0x78bf68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0078BF68_0x78bf68");
#endif

    switch (ctx->pc) {
        case 0x78c058u: goto label_78c058;
        case 0x78c0c8u: goto label_78c0c8;
        case 0x78c124u: goto label_78c124;
        default: break;
    }

    ctx->pc = 0x78bf68u;

    // 0x78bf68: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x78bf68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x78bf6c: 0x80602d  daddu       $t4, $a0, $zero
    ctx->pc = 0x78bf6cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78bf70: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x78bf70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x78bf74: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x78bf74u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78bf78: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x78bf78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x78bf7c: 0x8d900138  lw          $s0, 0x138($t4)
    ctx->pc = 0x78bf7cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 312)));
    // 0x78bf80: 0x92020025  lbu         $v0, 0x25($s0)
    ctx->pc = 0x78bf80u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 37)));
    // 0x78bf84: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x78BF84u;
    {
        const bool branch_taken_0x78bf84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78BF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78BF84u;
        // 0x78bf88: 0x27a40034  addiu       $a0, $sp, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78bf84) {
            ctx->pc = 0x78BFF4u;
            goto label_78bff4;
        }
    }
    ctx->pc = 0x78BF8Cu;
    // 0x78bf8c: 0x8d620008  lw          $v0, 0x8($t3)
    ctx->pc = 0x78bf8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    // 0x78bf90: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x78bf90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x78bf94: 0x3c077fff  lui         $a3, 0x7FFF
    ctx->pc = 0x78bf94u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)32767 << 16));
    // 0x78bf98: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x78bf98u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x78bf9c: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x78bf9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x78bfa0: 0x3c068000  lui         $a2, 0x8000
    ctx->pc = 0x78bfa0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32768 << 16));
    // 0x78bfa4: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x78bfa4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x78bfa8: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x78bfa8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x78bfac: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x78bfacu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x78bfb0: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x78bfb0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x78bfb4: 0x90820003  lbu         $v0, 0x3($a0)
    ctx->pc = 0x78bfb4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x78bfb8: 0xa3a20030  sb          $v0, 0x30($sp)
    ctx->pc = 0x78bfb8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 2));
    // 0x78bfbc: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x78bfbcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x78bfc0: 0xa0a30001  sb          $v1, 0x1($a1)
    ctx->pc = 0x78bfc0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x78bfc4: 0x90820001  lbu         $v0, 0x1($a0)
    ctx->pc = 0x78bfc4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x78bfc8: 0xa0a20002  sb          $v0, 0x2($a1)
    ctx->pc = 0x78bfc8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x78bfcc: 0x93a30034  lbu         $v1, 0x34($sp)
    ctx->pc = 0x78bfccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x78bfd0: 0xa0a30003  sb          $v1, 0x3($a1)
    ctx->pc = 0x78bfd0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x78bfd4: 0x9fa20030  lwu         $v0, 0x30($sp)
    ctx->pc = 0x78bfd4u;
    SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x78bfd8: 0xdfa30000  ld          $v1, 0x0($sp)
    ctx->pc = 0x78bfd8u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78bfdc: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x78bfdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
    // 0x78bfe0: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x78bfe0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
    // 0x78bfe4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x78bfe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x78bfe8: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x78bfe8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x78bfec: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x78BFECu;
    {
        const bool branch_taken_0x78bfec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78BFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78BFECu;
        // 0x78bff0: 0xffa30000  sd          $v1, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78bfec) {
            ctx->pc = 0x78C02Cu;
            goto label_78c02c;
        }
    }
    ctx->pc = 0x78BFF4u;
label_78bff4:
    // 0x78bff4: 0x9d630008  lwu         $v1, 0x8($t3)
    ctx->pc = 0x78bff4u;
    SET_GPR_U32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 11), 8)));
    // 0x78bff8: 0x3c057fff  lui         $a1, 0x7FFF
    ctx->pc = 0x78bff8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32767 << 16));
    // 0x78bffc: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x78bffcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x78c000: 0xdfa20000  ld          $v0, 0x0($sp)
    ctx->pc = 0x78c000u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78c004: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x78c004u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x78c008: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x78c008u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x78c00c: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x78c00cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x78c010: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x78c010u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x78c014: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x78c014u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x78c018: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x78c018u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x78c01c: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x78c01cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x78c020: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x78c020u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x78c024: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x78c024u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x78c028: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x78c028u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
label_78c02c:
    // 0x78c02c: 0x91830016  lbu         $v1, 0x16($t4)
    ctx->pc = 0x78c02cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 22)));
    // 0x78c030: 0x2564000c  addiu       $a0, $t3, 0xC
    ctx->pc = 0x78c030u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 11), 12));
    // 0x78c034: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x78c034u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x78c038: 0x1060001a  beqz        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x78C038u;
    {
        const bool branch_taken_0x78c038 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x78C03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78C038u;
        // 0x78c03c: 0x825021  addu        $t2, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78c038) {
            ctx->pc = 0x78C0A4u;
            goto label_78c0a4;
        }
    }
    ctx->pc = 0x78C040u;
    // 0x78c040: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x78c040u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78c044: 0x60482d  daddu       $t1, $v1, $zero
    ctx->pc = 0x78c044u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78c048: 0x27a80030  addiu       $t0, $sp, 0x30
    ctx->pc = 0x78c048u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x78c04c: 0x27a70038  addiu       $a3, $sp, 0x38
    ctx->pc = 0x78c04cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x78c050: 0x27a5000c  addiu       $a1, $sp, 0xC
    ctx->pc = 0x78c050u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x78c054: 0x0  nop
    ctx->pc = 0x78c054u;
    // NOP
label_78c058:
    // 0x78c058: 0x92020025  lbu         $v0, 0x25($s0)
    ctx->pc = 0x78c058u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 37)));
    // 0x78c05c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x78C05Cu;
    {
        const bool branch_taken_0x78c05c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78C060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78C05Cu;
        // 0x78c060: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78c05c) {
            ctx->pc = 0x78C08Cu;
            goto label_78c08c;
        }
    }
    ctx->pc = 0x78C064u;
    // 0x78c064: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x78c064u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x78c068: 0x90e30003  lbu         $v1, 0x3($a3)
    ctx->pc = 0x78c068u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 3)));
    // 0x78c06c: 0xa3a30030  sb          $v1, 0x30($sp)
    ctx->pc = 0x78c06cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 3));
    // 0x78c070: 0x90e20002  lbu         $v0, 0x2($a3)
    ctx->pc = 0x78c070u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x78c074: 0xa1020001  sb          $v0, 0x1($t0)
    ctx->pc = 0x78c074u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x78c078: 0x90e30001  lbu         $v1, 0x1($a3)
    ctx->pc = 0x78c078u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x78c07c: 0xa1030002  sb          $v1, 0x2($t0)
    ctx->pc = 0x78c07cu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x78c080: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x78c080u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x78c084: 0xa1040003  sb          $a0, 0x3($t0)
    ctx->pc = 0x78c084u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 3), (uint8_t)GPR_U32(ctx, 4));
    // 0x78c088: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x78c088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_78c08c:
    // 0x78c08c: 0x1421021  addu        $v0, $t2, $v0
    ctx->pc = 0x78c08cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
    // 0x78c090: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x78c090u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x78c094: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x78c094u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x78c098: 0x2529ffff  addiu       $t1, $t1, -0x1
    ctx->pc = 0x78c098u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x78c09c: 0x1520ffee  bnez        $t1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x78C09Cu;
    {
        const bool branch_taken_0x78c09c = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x78C0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78C09Cu;
        // 0x78c0a0: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78c09c) {
            ctx->pc = 0x78C058u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78c058;
        }
    }
    ctx->pc = 0x78C0A4u;
label_78c0a4:
    // 0x78c0a4: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x78c0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x78c0a8: 0x3c067fff  lui         $a2, 0x7FFF
    ctx->pc = 0x78c0a8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32767 << 16));
    // 0x78c0ac: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x78c0acu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x78c0b0: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x78c0b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x78c0b4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x78C0B4u;
    {
        const bool branch_taken_0x78c0b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x78C0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78C0B4u;
        // 0x78c0b8: 0x8fa4000c  lw          $a0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78c0b4) {
            ctx->pc = 0x78C0D0u;
            goto label_78c0d0;
        }
    }
    ctx->pc = 0x78C0BCu;
    // 0x78c0bc: 0x8d840000  lw          $a0, 0x0($t4)
    ctx->pc = 0x78c0bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x78c0c0: 0xc1f7e44  jal         func_7DF910
    ctx->pc = 0x78C0C0u;
    SET_GPR_U32(ctx, 31, 0x78C0C8u);
    ctx->pc = 0x78C0C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78C0C0u;
    // 0x78c0c4: 0x160282d  daddu       $a1, $t3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DF910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DF910u, 0x78C0C0u, 0x78C0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78C0C8u;
label_78c0c8:
    // 0x78c0c8: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x78C0C8u;
    {
        const bool branch_taken_0x78c0c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78C0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78C0C8u;
        // 0x78c0cc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78c0c8) {
            ctx->pc = 0x78C130u;
            goto label_78c130;
        }
    }
    ctx->pc = 0x78C0D0u;
label_78c0d0:
    // 0x78c0d0: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x78c0d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x78c0d4: 0x7387a  dsrl        $a3, $a3, 1
    ctx->pc = 0x78c0d4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) >> 1);
    // 0x78c0d8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x78c0d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78c0dc: 0xac8bfffc  sw          $t3, -0x4($a0)
    ctx->pc = 0x78c0dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294967292), GPR_U32(ctx, 11));
    // 0x78c0e0: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x78c0e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x78c0e4: 0x9fa20004  lwu         $v0, 0x4($sp)
    ctx->pc = 0x78c0e4u;
    SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x78c0e8: 0xad630000  sw          $v1, 0x0($t3)
    ctx->pc = 0x78c0e8u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 3));
    // 0x78c0ec: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x78c0ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x78c0f0: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x78c0f0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x78c0f4: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x78c0f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x78c0f8: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x78c0f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x78c0fc: 0x92060024  lbu         $a2, 0x24($s0)
    ctx->pc = 0x78c0fcu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x78c100: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x78c100u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x78c104: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x78c104u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
    // 0x78c108: 0x637fc  dsll32      $a2, $a2, 31
    ctx->pc = 0x78c108u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 31));
    // 0x78c10c: 0xdfa20000  ld          $v0, 0x0($sp)
    ctx->pc = 0x78c10cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78c110: 0x8d840008  lw          $a0, 0x8($t4)
    ctx->pc = 0x78c110u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x78c114: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x78c114u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
    // 0x78c118: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x78c118u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x78c11c: 0xc1e5070  jal         func_7941C0
    ctx->pc = 0x78C11Cu;
    SET_GPR_U32(ctx, 31, 0x78C124u);
    ctx->pc = 0x78C120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78C11Cu;
    // 0x78c120: 0xffa20000  sd          $v0, 0x0($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7941C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7941C0u, 0x78C11Cu, 0x78C124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78C124u;
label_78c124:
    // 0x78c124: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x78c124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x78c128: 0xa2030024  sb          $v1, 0x24($s0)
    ctx->pc = 0x78c128u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 36), (uint8_t)GPR_U32(ctx, 3));
    // 0x78c12c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x78c12cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_78c130:
    // 0x78c130: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x78c130u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x78c134: 0x3e00008  jr          $ra
    ctx->pc = 0x78C134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78C138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78C134u;
        // 0x78c138: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78C134u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78C13Cu;
    // 0x78c13c: 0x0  nop
    ctx->pc = 0x78c13cu;
    // NOP
}
